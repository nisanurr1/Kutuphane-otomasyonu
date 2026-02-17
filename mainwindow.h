//23100011052 - Nisanur ÇAKIR

#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QIcon>
#include <QSqlDatabase>
#include <QSqlTableModel>
#include <QSqlQueryModel>
#include <QSqlQuery>
#include <uye_islemleri_ekrani.h>
#include <kitap_islemleri_ekrani.h>
#include <odunc_alma_islemleri.h>
#include <odunc_teslim_etme_islemleri.h>


QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btn_uye_islemleri_clicked();

    void on_btn_kitap_islemleri_clicked();

    void on_btn_odunc_alma_islemleri_clicked();

    void on_btn_odunc_teslim_etme_islemleri_clicked();

    void on_btn_verileri_sifirla_clicked();

private:
    Ui::MainWindow *ui;

    QSqlDatabase db;
};
#endif // MAINWINDOW_H
