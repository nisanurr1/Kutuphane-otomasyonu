//23100011052 - Nisanur ÇAKIR

#ifndef KITAP_ISLEMLERI_EKRANI_H
#define KITAP_ISLEMLERI_EKRANI_H

#include <QDialog>

#include <QSqlDatabase>
#include <QSqlTableModel>
#include <QSqlQueryModel>
#include <QSqlQuery>
#include <QMessageBox>
#include <QString>
#include <QSqlError>


namespace Ui {
class kitap_islemleri_ekrani;
}

class kitap_islemleri_ekrani : public QDialog
{
    Q_OBJECT

public:
    explicit kitap_islemleri_ekrani(QSqlDatabase db, QWidget *parent = nullptr);
    ~kitap_islemleri_ekrani();

private slots:
    void on_btn_yeniKayit_clicked();

    void on_btn_guncelle_clicked();

    void kitaplari_listele();

    void on_tableView_tum_clicked(const QModelIndex &index);

    void on_btn_sil_clicked();

private:
    Ui::kitap_islemleri_ekrani *ui;

    QSqlDatabase database;
    QSqlQuery *sorgu;
    QSqlQueryModel *model1;
};

#endif // KITAP_ISLEMLERI_EKRANI_H
