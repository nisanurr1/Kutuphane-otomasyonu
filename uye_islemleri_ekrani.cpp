//23100011052 - Nisanur ÇAKIR

#include "uye_islemleri_ekrani.h"
#include "ui_uye_islemleri_ekrani.h"

uye_islemleri_ekrani::uye_islemleri_ekrani(QSqlDatabase db, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::uye_islemleri_ekrani)

{
    ui->setupUi(this);
    database = db; // alınan db'yi kaydet
    sorgu = new QSqlQuery(database);
    uyeleri_listele();
}

uye_islemleri_ekrani::~uye_islemleri_ekrani()
{
    delete sorgu;
    delete ui;
}


void uye_islemleri_ekrani::on_tableView_clicked(const QModelIndex &index)
{
    int row = index.row();

    QString uye_no = model1->index(row, 0).data().toString();
    QString uye_ad = model1->index(row, 1).data().toString();
    QString uye_soyad = model1->index(row, 2).data().toString();

    // LineEdit bileşenlerine yazdırıyoruz.
    ui->ln_uye_no->setText(uye_no);
    ui->ln_uye_ad->setText(uye_ad);
    ui->ln_uye_soyad->setText(uye_soyad);
}

void uye_islemleri_ekrani::on_btn_yeniKayit_clicked()
{
    if(ui->ln_uye_ad->text() == "" || ui->ln_uye_soyad->text() == "")
    {
        QMessageBox::critical(this, "Hata","Lütfen gerekli alanları doldurunuz!");
        return;
    }
    sorgu->prepare("INSERT INTO uye(uye_ad, uye_soyad) VALUES(?,?)");  //Sorgu ile veritabanına dahil ediyoruz.
    sorgu->addBindValue(ui->ln_uye_ad->text());
    sorgu->addBindValue(ui->ln_uye_soyad->text());
    sorgu->exec();

    uyeleri_listele();
}

void uye_islemleri_ekrani::uyeleri_listele()
{
    sorgu->prepare("select * from uye");
    sorgu->exec();

    model1 = new QSqlQueryModel();
    model1->setQuery(*sorgu);
    ui->tableView->setModel(model1);

    //Farklı bir üye kaydetmek ya da güncellemek adına kullanım hızı açısından Line editleri sıfırladım.
    ui->ln_uye_ad->clear();
    ui->ln_uye_soyad->clear();
    ui->ln_uye_no->clear();
}

void uye_islemleri_ekrani::on_btn_guncelle_clicked()
{
    if(ui->ln_uye_ad->text() == "" || ui->ln_uye_soyad->text() == "")
    {
        QMessageBox::critical(this, "Hata!","Lütfen gerekli alanları doldurunuz!");
        return;
    }

    QString uye_no = ui->ln_uye_no->text();
    QString uye_ad = ui->ln_uye_ad->text();
    QString uye_soyad = ui->ln_uye_soyad->text();

    sorgu->prepare("UPDATE uye SET uye_ad = ?, uye_soyad = ? WHERE uye_no = ?");
    sorgu->addBindValue(uye_ad);
    sorgu->addBindValue(uye_soyad);
    sorgu->addBindValue(uye_no.toInt());


    if (!sorgu->exec())
    {
        QMessageBox::critical(this, "Hata!", "Güncelleme başarısız!");
        return;
    } else
    {
        uyeleri_listele();
    }

}

void uye_islemleri_ekrani::on_btn_sil_clicked()
{
    QString uye_no = ui->ln_uye_no->text();

    // Silme işleminden önce kitap herhangi bir üyede var mı kontrolü.
    sorgu->prepare("SELECT * FROM odunc_alinan WHERE uye_no = ?"); //odunc_alinan içerisinde seçilen uye_no varsa işlem gerçekleşmesin.
    sorgu->addBindValue(uye_no);
    sorgu->exec();

    if (sorgu->next())
    {
        QMessageBox::critical(this, "Hata!", "Bu üyeye ait ödünç alınmış kitaplar var. Önce iade edilmelidir.");
        return;
    }

    // Kitap yoksa sil
    sorgu->prepare("DELETE FROM uye WHERE uye_no = ?");
    sorgu->addBindValue(uye_no);
    sorgu->exec();

    uyeleri_listele();
}


