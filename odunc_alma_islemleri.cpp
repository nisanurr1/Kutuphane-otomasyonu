//23100011052 - Nisanur ÇAKIR

#include "odunc_alma_islemleri.h"
#include "ui_odunc_alma_islemleri.h"
#include <QMessageBox>

odunc_alma_islemleri::odunc_alma_islemleri(QSqlDatabase db, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::odunc_alma_islemleri)
{
    ui->setupUi(this);
    database = db;

    sorgu = new QSqlQuery(database);
    uyeModel = new QSqlQueryModel(this);
    kitapModel = new QSqlQueryModel(this);

    uyeleri_listele();
    kitaplari_listele();
    odunc_listele();
}

odunc_alma_islemleri::~odunc_alma_islemleri()
{
    delete ui;
    delete sorgu;
}

void odunc_alma_islemleri::uyeleri_listele()
{
    sorgu->prepare("SELECT * FROM uye");
    sorgu->exec();
    uyeModel->setQuery(*sorgu);
    ui->tableView_tum_uyeler->setModel(uyeModel);
}

void odunc_alma_islemleri::kitaplari_listele()
{
    sorgu->prepare("SELECT * FROM kitap");
    sorgu->exec();
    kitapModel->setQuery(*sorgu);
    ui->tableView_tum_kitaplar->setModel(kitapModel);
}

void odunc_alma_islemleri::odunc_listele()
{
    sorgu->prepare("SELECT * FROM odunc_alinan");
    sorgu->exec();

    QSqlQueryModel *oduncModel = new QSqlQueryModel(this);
    oduncModel->setQuery(*sorgu);
    ui->tableView_odunc_alinan_kitaplar->setModel(oduncModel);
}

void odunc_alma_islemleri::on_tableView_tum_uyeler_clicked(const QModelIndex &index)
{
    QString uye_no = uyeModel->index(index.row(), 0).data().toString();
    ui->ln_uye_no->setText(uye_no);
}

void odunc_alma_islemleri::on_tableView_tum_kitaplar_clicked(const QModelIndex &index)
{
    QString kitap_no = kitapModel->index(index.row(), 0).data().toString();
    ui->ln_kitap_no->setText(kitap_no);
}

void odunc_alma_islemleri::on_btn_odunc_al_clicked()
{
    QString uye_no = ui->ln_uye_no->text();
    QString kitap_no = ui->ln_kitap_no->text();
    QString tarih = ui->dateEdit_odunc_alma_tarihi->date().toString("dd.MM.yyyy");

    if (uye_no.isEmpty() || kitap_no.isEmpty())
    {
        QMessageBox::warning(this, "Eksik Bilgi", "Lütfen boş bırakılan yerleri kontrol edin ve tekrar deneyin!");
        return;
    }

    // Kitap daha önce bu üye tarafından ödünç alınmış mı diye kontrol edeceğiz.
    sorgu->prepare("SELECT COUNT(*) FROM odunc_alinan WHERE kitap_no = ? AND uye_no = ?");
    sorgu->addBindValue(kitap_no);
    sorgu->addBindValue(uye_no);

    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata", "Kitap kontrolü yapılamadı!");
        return;
    }

    if (sorgu->next() && sorgu->value(0).toInt() > 0) //sorguyu COUNT(*)  ile yaptığımız için.
    {
        QMessageBox::warning(this, "Uyarı", "Bu üye bu kitabı zaten ödünç almış!");
        return;
    }

    // Kitap stok kontrolü
    sorgu->prepare("SELECT kitap_sayisi FROM kitap WHERE kitap_no = ?");
    sorgu->addBindValue(kitap_no);

    if (!sorgu->exec() || !sorgu->next())
    {
        QMessageBox::critical(this, "Hata", "Kitap adedi kontrol edilemedi!");
        return;
    }

    int mevcut_adet = sorgu->value(0).toInt();
    if (mevcut_adet <= 0)
    {
        QMessageBox::warning(this, "Uyarı", "Bu kitabın stoğu kalmamış!");
        return;
    }

    // Ödünç verme işlemi
    sorgu->prepare("INSERT INTO odunc_alinan (uye_no, kitap_no, odunc_alma_tarihi) VALUES (?, ?, ?)");
    sorgu->addBindValue(uye_no);
    sorgu->addBindValue(kitap_no);
    sorgu->addBindValue(tarih);

    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata", "Veritabanına ekleme yapılamadı!");
        return;
    }

    // Kitap adedini azaltıyoruz.
    sorgu->prepare("UPDATE kitap SET kitap_sayisi = kitap_sayisi - 1 WHERE kitap_no = ?");
    sorgu->addBindValue(kitap_no);

    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata", "Kitap adeti güncellenemedi!");
        return;
    }

    kitaplari_listele();
    odunc_listele();

    QMessageBox::information(this, "Başarılı", "Kitap ödünç verildi.");
}
