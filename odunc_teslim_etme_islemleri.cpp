//23100011052 - Nisanur ÇAKIR

#include "odunc_teslim_etme_islemleri.h"
#include "ui_odunc_teslim_etme_islemleri.h"

odunc_teslim_etme_islemleri::odunc_teslim_etme_islemleri(QSqlDatabase db, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::odunc_teslim_etme_islemleri)
{
    ui->setupUi(this);

    database = db;
    sorgu = new QSqlQuery(database);
    kitapModel = new QSqlQueryModel(this);
    uyeModel = new QSqlQueryModel(this);
    teslimlerModel = new QSqlQueryModel(this);

    kitaplari_listele();
    odunc_teslimlerini_listele();
}

odunc_teslim_etme_islemleri::~odunc_teslim_etme_islemleri()
{
    delete ui;
    delete sorgu;
}

void odunc_teslim_etme_islemleri::kitaplari_listele()
{
    sorgu->prepare("SELECT uye_no, kitap_no, odunc_alma_tarihi FROM odunc_alinan");
    sorgu->exec();
    kitapModel->setQuery(*sorgu);
    ui->tableView_odunc_alinan_kitaplar->setModel(kitapModel);
}

void odunc_teslim_etme_islemleri::odunc_teslimlerini_listele()
{
    sorgu->prepare("SELECT * FROM odunc_teslim_edilenler");
    sorgu->exec();

    teslimlerModel->setQuery(*sorgu);
    ui->tableView_teslim_edilen_kitaplar->setModel(teslimlerModel);

    ui->ln_uye_no->clear();
    ui->ln_kitap_no->clear();
    ui->dateEdit_odunc_verme_tarihi->clear();

}

void odunc_teslim_etme_islemleri::on_tableView_odunc_alinan_kitaplar_clicked(const QModelIndex &index)
{
    int row = index.row();
    QString uye_no = kitapModel->index(row, 0).data().toString();
    QString kitap_no = kitapModel->index(row, 1).data().toString();

    ui->ln_uye_no->setText(uye_no);
    ui->ln_kitap_no->setText(kitap_no);
}

void odunc_teslim_etme_islemleri::on_btn_odunc_ver_clicked()
{
    int gun_asim = 0;
    QString uye_no = ui->ln_uye_no->text();
    QString kitap_no = ui->ln_kitap_no->text();
    QDate teslimTarihi = ui->dateEdit_odunc_verme_tarihi->date();

    if (uye_no.isEmpty() || kitap_no.isEmpty())
    {
        QMessageBox::warning(this, "Eksik Bilgi", "Lütfen boş bırakılan yerleri kontrol edin ve tekrar deneyin!");
        return;
    }

    // Önce alma tarihini çekiyoruz.
    sorgu->prepare("SELECT odunc_alma_tarihi FROM odunc_alinan WHERE uye_no = ? AND kitap_no = ?");
    sorgu->addBindValue(uye_no);
    sorgu->addBindValue(kitap_no);

    if (!sorgu->exec() || !sorgu->next())
    {
        QMessageBox::critical(this, "Hata", "Alma tarihi alınamadı!");
        return;
    }

    QDate almaTarihi = QDate::fromString(sorgu->value(0).toString(), "dd.MM.yyyy");
    int fark = almaTarihi.daysTo(teslimTarihi); //Tarihler arası farkı daysTo ile hesaplıyoruz.

    if(fark < 0)
    {
        QMessageBox::warning(this,"Hata!","İki tarih arası fark sıfırdan küçük olamaz!");
        return;
    }

    if(fark > 15) //gün başına 4 tl borçlandırılacak.
    {
        gun_asim = (fark - 15) * 4;  // gün sayısı aşım ücreti
    }

    // Odunc kaydını sil
    sorgu->prepare("DELETE FROM odunc_alinan WHERE uye_no = ? AND kitap_no = ?");
    sorgu->addBindValue(uye_no);
    sorgu->addBindValue(kitap_no);

    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata", "Veritabanından silme işlemi yapılamadı!");
        return;
    }

    // Kitap sayısını artır
    sorgu->prepare("UPDATE kitap SET kitap_sayisi = kitap_sayisi + 1 WHERE kitap_no = ?");
    sorgu->addBindValue(kitap_no);

    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata", "Kitap adeti güncellenemedi!");
        return;
    }

    // Teslim edilenler tablosuna ekle (borç dahil)
    sorgu->prepare("INSERT INTO odunc_teslim_edilenler (uye_no, kitap_no, alma_tarihi, verme_tarihi, borc) VALUES (?, ?, ?, ?, ?)");
    sorgu->addBindValue(uye_no);
    sorgu->addBindValue(kitap_no);
    sorgu->addBindValue(almaTarihi.toString("dd.MM.yyyy"));
    sorgu->addBindValue(teslimTarihi.toString("dd.MM.yyyy"));
    sorgu->addBindValue(gun_asim);

    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata", "Teslim edilenler listesine ekleme başarısız!");
        return;
    }

    kitaplari_listele();
    odunc_teslimlerini_listele();
}


