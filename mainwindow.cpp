//23100011052 - Nisanur ÇAKIR

#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Buton boyutlarını ayarladık.
    ui->btn_uye_islemleri->setFixedSize(130, 130);
    ui->btn_kitap_islemleri->setFixedSize(130, 130);
    ui->btn_odunc_alma_islemleri->setFixedSize(130, 130);
    ui->btn_odunc_teslim_etme_islemleri->setFixedSize(130, 130);
    // Görselleri ekledik.
    ui->btn_uye_islemleri->setIcon(QIcon(":/resources/images/user.jpg"));
    ui->btn_uye_islemleri->setIconSize(ui->btn_uye_islemleri->size());
    ui->btn_kitap_islemleri->setIcon(QIcon(":/resources/images/book.jpg"));
    ui->btn_kitap_islemleri->setIconSize(ui->btn_uye_islemleri->size());
    ui->btn_odunc_alma_islemleri->setIcon(QIcon(":/resources/images/odunc_al.jpg"));
    ui->btn_odunc_alma_islemleri->setIconSize(ui->btn_uye_islemleri->size());
    ui->btn_odunc_teslim_etme_islemleri->setIcon(QIcon(":/resources/images/odunc_ver.jpg"));
    ui->btn_odunc_teslim_etme_islemleri->setIconSize(ui->btn_uye_islemleri->size());

    //veri tabanını tanımlıyoruz.
    db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("kutuphane.db");

    if(!db.open())
    {
        ui->statusbar->showMessage("Veri tabanına bağlanılamadı!");
    }
    else
    {
        ui->statusbar->showMessage("Veri tabanına bağlanıldı!");
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btn_uye_islemleri_clicked()
{
    uye_islemleri_ekrani *uyeler = new uye_islemleri_ekrani(db,this); //nesneyi oluşturduk.
    uyeler->show();
}

void MainWindow::on_btn_kitap_islemleri_clicked()
{
    kitap_islemleri_ekrani *kitaplar = new kitap_islemleri_ekrani(db, this);
    kitaplar->show();
}

void MainWindow::on_btn_odunc_alma_islemleri_clicked()
{
    odunc_alma_islemleri *oduncler = new odunc_alma_islemleri(db, this);
    oduncler->show();
}

void MainWindow::on_btn_odunc_teslim_etme_islemleri_clicked()
{
    odunc_teslim_etme_islemleri *teslimler = new odunc_teslim_etme_islemleri(db,this);
    teslimler->show();
}

//Verileri sıfırlayıp baştan başlatmak için bir fonksiyon. Ödev esnasında fazlaca kontrol gerekti bundan kaynaklı sıfırlama ihtiyacı duydum.
void MainWindow::on_btn_verileri_sifirla_clicked()
{
    if (!db.isOpen())
    {
        ui->statusbar->showMessage("Veritabanı açık değil!");
        return;
    }

    QMessageBox::StandardButton cevap = QMessageBox::question(this, "Veritabanı Sıfırlama", "Veritabanını sıfırlamak üzeresiniz"
    "dolayısıyla bütün kayıtlar silinecek.\nOnaylıyor musunuz?", QMessageBox::Yes | QMessageBox::No);

    if(cevap == QMessageBox::Yes)
    {
        QSqlQuery sorgu(db);

        // Tablo verilerini temizle
        QStringList tablolar = {"uye", "kitap", "odunc_alinan" , "odunc_teslim_edilenler"}; //kullanılan tabloların listesi

        for (const QString &tablo : tablolar)
        {
            sorgu.prepare("DELETE FROM "+ tablo); //tablolar listedeki sıraya göre silinecek.
            if (!sorgu.exec())
            {
                ui->statusbar->showMessage(tablo + " tablosu silinemedi!");
                return;
            }
        }
        // AUTOINCREMENT sayacını sıfırlıyoruz çünkü veriler silinince id'lerin en baştan başlamasını istiyoruz.
        if (!sorgu.exec("DELETE FROM sqlite_sequence")) //Veri tabanında otomatik olarak bu tablonun oluşma sebebi -> SQLite'ın örneğin kitap tablosunun kitap_no alanına
                                                         //otomatik artan ID vermesi için sqlite_sequence adında gizli bir sistem tablosu oluşturmasıymış.
        {
            ui->statusbar->showMessage("sqlite_sequence sıfırlanamadı!");
            return;
        }

        // işlemler sırası ile gerçekleştiği için en son aşağıdaki mesaj gözükecek.
        ui->statusbar->showMessage("Veritabanı sıfırlandı!");

    }
    else return;


}

