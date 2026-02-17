//23100011052 - Nisanur ÇAKIR

#ifndef ODUNC_TESLIM_ETME_ISLEMLERI_H
#define ODUNC_TESLIM_ETME_ISLEMLERI_H

#include <QDialog>

#include <QSqlDatabase>
#include <QSqlTableModel>
#include <QSqlQueryModel>
#include <QSqlQuery>
#include <QMessageBox>
#include <QString>
#include <QSqlError>
#include <QDate>

namespace Ui {
class odunc_teslim_etme_islemleri;
}

class odunc_teslim_etme_islemleri : public QDialog
{
    Q_OBJECT

public:
    explicit odunc_teslim_etme_islemleri(QSqlDatabase db, QWidget *parent = nullptr);
    ~odunc_teslim_etme_islemleri();

private slots:
    void on_tableView_odunc_alinan_kitaplar_clicked(const QModelIndex &index);

    void on_btn_odunc_ver_clicked();

private:
    Ui::odunc_teslim_etme_islemleri *ui;

    QSqlDatabase database;
    QSqlQuery *sorgu;
    QSqlQueryModel *kitapModel;
    QSqlQueryModel *uyeModel;
    QSqlQueryModel *teslimlerModel;

    void kitaplari_listele();
    void odunc_teslimlerini_listele();
};

#endif // ODUNC_TESLIM_ETME_ISLEMLERI_H
