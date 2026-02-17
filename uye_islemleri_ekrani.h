//23100011052 - Nisanur ÇAKIR

#ifndef UYE_ISLEMLERI_EKRANI_H
#define UYE_ISLEMLERI_EKRANI_H

#include <QDialog>

#include <QSqlDatabase>
#include <QSqlTableModel>
#include <QSqlQueryModel>
#include <QSqlQuery>
#include <QMessageBox>

namespace Ui {
class uye_islemleri_ekrani;
}

class uye_islemleri_ekrani : public QDialog
{
    Q_OBJECT

public:
    explicit uye_islemleri_ekrani(QSqlDatabase db, QWidget *parent = nullptr);
    ~uye_islemleri_ekrani();

private slots:
    void on_btn_yeniKayit_clicked();

    void uyeleri_listele();

    void on_tableView_clicked(const QModelIndex &index);

    void on_btn_guncelle_clicked();

    void on_btn_sil_clicked();

private:
    Ui::uye_islemleri_ekrani *ui;

    QSqlDatabase database;
    QSqlQueryModel *model1;
    QSqlQuery *sorgu;

};

#endif // UYE_ISLEMLERI_EKRANI_H


