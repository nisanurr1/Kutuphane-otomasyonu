//23100011052 - Nisanur ÇAKIR

#include "kitap_islemleri_ekrani.h"
#include "ui_kitap_islemleri_ekrani.h"

kitap_islemleri_ekrani::kitap_islemleri_ekrani(QSqlDatabase db, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::kitap_islemleri_ekrani)
{
    ui->setupUi(this);

    database = db;
    sorgu = new QSqlQuery(database);

    kitaplari_listele();
}

kitap_islemleri_ekrani::~kitap_islemleri_ekrani()
{
    delete ui;
}

void kitap_islemleri_ekrani::kitaplari_listele()
{
    sorgu->prepare("SELECT * FROM kitap");
    sorgu->exec();

    model1 = new QSqlQueryModel();
    model1->setQuery(*sorgu);
    ui->tableView_tum->setModel(model1);

    ui->ln_kitap_ad->clear();
    ui->ln_kitap_no->clear();
    ui->ln_kitap_sayisi->clear();
}

void kitap_islemleri_ekrani::on_btn_yeniKayit_clicked()
{
    if(ui->ln_kitap_ad->text() == "" || ui->ln_kitap_sayisi->text() == "")
    {
        QMessageBox::critical(this,"Bilgi","Lütfen gerekli alanları doldurunuz!");
        return;
    }

    sorgu->prepare("INSERT INTO kitap(kitap_ad, kitap_sayisi) VALUES(?,?)");
    sorgu->addBindValue(ui->ln_kitap_ad->text());
    sorgu->addBindValue(ui->ln_kitap_sayisi->text());
    sorgu->exec();

    kitaplari_listele();
}


void kitap_islemleri_ekrani::on_btn_guncelle_clicked()
{
    QString kitap_no = ui->ln_kitap_no->text();
    QString kitap_ad = ui->ln_kitap_ad->text();
    QString kitap_sayisi = ui->ln_kitap_sayisi->text();

    if (kitap_no == "" || kitap_ad == "" || kitap_sayisi == "")
    {
        QMessageBox::critical(this, "Uyarı", "Lütfen tüm alanları doldurunuz!");
        return;
    }

    sorgu->prepare("UPDATE kitap SET kitap_ad = ?, kitap_sayisi = ? WHERE kitap_no = ?");
    sorgu->addBindValue(kitap_ad); //sadece kitap adı text olacak.
    sorgu->addBindValue(kitap_sayisi.toInt());
    sorgu->addBindValue(kitap_no.toInt());

    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata", "Güncelleme başarısız!");
    }
    else
    {
        kitaplari_listele();
    }
}

void kitap_islemleri_ekrani::on_tableView_tum_clicked(const QModelIndex &index)
{
    int row = index.row();

    QString kitap_no = model1->index(row, 0).data().toString();
    QString kitap_ad = model1->index(row, 1).data().toString();
    QString kitap_sayisi = model1->index(row, 2).data().toString();

    ui->ln_kitap_no->setText(kitap_no);
    ui->ln_kitap_ad->setText(kitap_ad);
    ui->ln_kitap_sayisi->setText(kitap_sayisi);

    // Sadece seçilen kitap_no'ya göre filtrelenmiş ödünç alınanları getir.
    sorgu->prepare("SELECT uye_no, kitap_no, odunc_alma_tarihi FROM odunc_alinan WHERE kitap_no = ?");
    sorgu->addBindValue(kitap_no);
    sorgu->exec();

    QSqlQueryModel *oduncModel = new QSqlQueryModel();
    oduncModel->setQuery(*sorgu);
    ui->tableView_odunc_alinma->setModel(oduncModel);

    //Seçilen kitap daha önceden alınmış mı diye odunc_teslim_edilenler içerisinde kontrol ediyoruz.
    sorgu->prepare("SELECT uye_no, kitap_no, alma_tarihi FROM odunc_teslim_edilenler WHERE kitap_no = ?");
    sorgu->addBindValue(kitap_no);
    sorgu->exec();

    QSqlQueryModel *oncedenAlinanModel = new QSqlQueryModel();
    oncedenAlinanModel->setQuery(*sorgu);
    ui->tableView_onceden_odunc_alinma->setModel(oncedenAlinanModel);
}

void kitap_islemleri_ekrani::on_btn_sil_clicked()
{
    //Herhangi bir üyede seçilen kitap mevcutsa silme.
    QString kitap_no = ui->ln_kitap_no->text();

    sorgu->prepare("SELECT * FROM odunc_alinan WHERE kitap_no = ?");
    sorgu->addBindValue(kitap_no);
    sorgu->exec();

    if(sorgu->next())
    {
        QMessageBox::critical(this,"Uyarı","Bu kitap silinemez! Bu kitap bir üyeye ödünç verilmiştir!");
        return;
    }
    sorgu->prepare("DELETE FROM kitap WHERE kitap_no = ?");
    sorgu->addBindValue(ui->ln_kitap_no->text());
    sorgu->exec();

    kitaplari_listele();
}

