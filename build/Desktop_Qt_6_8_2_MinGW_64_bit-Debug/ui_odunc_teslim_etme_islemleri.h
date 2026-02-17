/********************************************************************************
** Form generated from reading UI file 'odunc_teslim_etme_islemleri.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ODUNC_TESLIM_ETME_ISLEMLERI_H
#define UI_ODUNC_TESLIM_ETME_ISLEMLERI_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_odunc_teslim_etme_islemleri
{
public:
    QTableView *tableView_teslim_edilen_kitaplar;
    QPushButton *btn_odunc_ver;
    QLabel *label_4;
    QTableView *tableView_odunc_alinan_kitaplar;
    QWidget *layoutWidget;
    QGridLayout *gridLayout_3;
    QLabel *label_10;
    QLineEdit *ln_kitap_no;
    QLabel *label_11;
    QLineEdit *ln_uye_no;
    QLabel *label_5;
    QLabel *label_12;
    QDateEdit *dateEdit_odunc_verme_tarihi;

    void setupUi(QDialog *odunc_teslim_etme_islemleri)
    {
        if (odunc_teslim_etme_islemleri->objectName().isEmpty())
            odunc_teslim_etme_islemleri->setObjectName("odunc_teslim_etme_islemleri");
        odunc_teslim_etme_islemleri->resize(1200, 850);
        tableView_teslim_edilen_kitaplar = new QTableView(odunc_teslim_etme_islemleri);
        tableView_teslim_edilen_kitaplar->setObjectName("tableView_teslim_edilen_kitaplar");
        tableView_teslim_edilen_kitaplar->setGeometry(QRect(760, 160, 421, 351));
        btn_odunc_ver = new QPushButton(odunc_teslim_etme_islemleri);
        btn_odunc_ver->setObjectName("btn_odunc_ver");
        btn_odunc_ver->setGeometry(QRect(540, 470, 131, 41));
        QFont font;
        font.setPointSize(11);
        font.setBold(true);
        btn_odunc_ver->setFont(font);
        label_4 = new QLabel(odunc_teslim_etme_islemleri);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(30, 120, 311, 41));
        label_4->setFont(font);
        tableView_odunc_alinan_kitaplar = new QTableView(odunc_teslim_etme_islemleri);
        tableView_odunc_alinan_kitaplar->setObjectName("tableView_odunc_alinan_kitaplar");
        tableView_odunc_alinan_kitaplar->setGeometry(QRect(20, 160, 421, 351));
        layoutWidget = new QWidget(odunc_teslim_etme_islemleri);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(480, 160, 251, 191));
        gridLayout_3 = new QGridLayout(layoutWidget);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        label_10 = new QLabel(layoutWidget);
        label_10->setObjectName("label_10");
        label_10->setFont(font);

        gridLayout_3->addWidget(label_10, 0, 0, 1, 1);

        ln_kitap_no = new QLineEdit(layoutWidget);
        ln_kitap_no->setObjectName("ln_kitap_no");
        ln_kitap_no->setFrame(false);
        ln_kitap_no->setDragEnabled(true);

        gridLayout_3->addWidget(ln_kitap_no, 1, 1, 1, 1);

        label_11 = new QLabel(layoutWidget);
        label_11->setObjectName("label_11");
        label_11->setFont(font);

        gridLayout_3->addWidget(label_11, 1, 0, 1, 1);

        ln_uye_no = new QLineEdit(layoutWidget);
        ln_uye_no->setObjectName("ln_uye_no");
        QFont font1;
        font1.setUnderline(false);
        ln_uye_no->setFont(font1);
        ln_uye_no->setFrame(false);
        ln_uye_no->setDragEnabled(true);

        gridLayout_3->addWidget(ln_uye_no, 0, 1, 1, 1);

        label_5 = new QLabel(odunc_teslim_etme_islemleri);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(760, 120, 301, 41));
        label_5->setFont(font);
        label_12 = new QLabel(odunc_teslim_etme_islemleri);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(520, 380, 172, 26));
        label_12->setFont(font);
        dateEdit_odunc_verme_tarihi = new QDateEdit(odunc_teslim_etme_islemleri);
        dateEdit_odunc_verme_tarihi->setObjectName("dateEdit_odunc_verme_tarihi");
        dateEdit_odunc_verme_tarihi->setGeometry(QRect(550, 410, 111, 31));
        QFont font2;
        font2.setPointSize(10);
        dateEdit_odunc_verme_tarihi->setFont(font2);
        dateEdit_odunc_verme_tarihi->setMaximumDate(QDate(2026, 12, 31));
        dateEdit_odunc_verme_tarihi->setMinimumDate(QDate(2025, 1, 1));

        retranslateUi(odunc_teslim_etme_islemleri);

        btn_odunc_ver->setDefault(false);


        QMetaObject::connectSlotsByName(odunc_teslim_etme_islemleri);
    } // setupUi

    void retranslateUi(QDialog *odunc_teslim_etme_islemleri)
    {
        odunc_teslim_etme_islemleri->setWindowTitle(QCoreApplication::translate("odunc_teslim_etme_islemleri", "Dialog", nullptr));
        btn_odunc_ver->setText(QCoreApplication::translate("odunc_teslim_etme_islemleri", "\303\226d\303\274nc\303\274 Ver", nullptr));
        label_4->setText(QCoreApplication::translate("odunc_teslim_etme_islemleri", "\303\226d\303\274n\303\247 Al\304\261nan Kitaplar Listesi", nullptr));
        label_10->setText(QCoreApplication::translate("odunc_teslim_etme_islemleri", "\303\234ye No:", nullptr));
        label_11->setText(QCoreApplication::translate("odunc_teslim_etme_islemleri", "Kitap No:", nullptr));
        label_5->setText(QCoreApplication::translate("odunc_teslim_etme_islemleri", "Teslim Edilen Kitaplar Listesi", nullptr));
        label_12->setText(QCoreApplication::translate("odunc_teslim_etme_islemleri", "\303\226d\303\274n\303\247 Verme Tarihi:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class odunc_teslim_etme_islemleri: public Ui_odunc_teslim_etme_islemleri {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ODUNC_TESLIM_ETME_ISLEMLERI_H
