//23100011052 - Nisanur ÇAKIR

#ifndef ODUNC_ALMA_ISLEMLERI_H
#define ODUNC_ALMA_ISLEMLERI_H

#include <QDialog>

#include <QSqlDatabase>
#include <QSqlTableModel>
#include <QSqlQueryModel>
#include <QSqlQuery>
#include <QMessageBox>
#include <QString>
#include <QSqlError>

namespace Ui {
class odunc_alma_islemleri;
}

class odunc_alma_islemleri : public QDialog
{
    Q_OBJECT

public:
    explicit odunc_alma_islemleri(QSqlDatabase db, QWidget *parent = nullptr);
    ~odunc_alma_islemleri();



private slots:
    void on_tableView_tum_uyeler_clicked(const QModelIndex &index);

    void on_tableView_tum_kitaplar_clicked(const QModelIndex &index);

    void on_btn_odunc_al_clicked();

private:
    Ui::odunc_alma_islemleri *ui;
    QSqlDatabase database;
    QSqlQuery *sorgu;

    QSqlQueryModel *uyeModel;
    QSqlQueryModel *kitapModel;


    void uyeleri_listele();
    void kitaplari_listele();
    void odunc_listele();


};

#endif // ODUNC_ALMA_ISLEMLERI_H
