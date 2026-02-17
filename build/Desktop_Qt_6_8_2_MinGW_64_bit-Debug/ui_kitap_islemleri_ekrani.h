/********************************************************************************
** Form generated from reading UI file 'kitap_islemleri_ekrani.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_KITAP_ISLEMLERI_EKRANI_H
#define UI_KITAP_ISLEMLERI_EKRANI_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_kitap_islemleri_ekrani
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QLabel *label_3;
    QLineEdit *ln_kitap_no;
    QLabel *label;
    QLineEdit *ln_kitap_ad;
    QLabel *label_2;
    QLineEdit *ln_kitap_sayisi;
    QPushButton *btn_guncelle;
    QTableView *tableView_tum;
    QPushButton *btn_yeniKayit;
    QPushButton *btn_sil;
    QLabel *label_4;
    QLabel *label_5;
    QTableView *tableView_odunc_alinma;
    QTableView *tableView_onceden_odunc_alinma;
    QLabel *label_6;

    void setupUi(QDialog *kitap_islemleri_ekrani)
    {
        if (kitap_islemleri_ekrani->objectName().isEmpty())
            kitap_islemleri_ekrani->setObjectName("kitap_islemleri_ekrani");
        kitap_islemleri_ekrani->resize(1200, 850);
        layoutWidget = new QWidget(kitap_islemleri_ekrani);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(620, 50, 311, 191));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");
        QFont font;
        font.setPointSize(11);
        font.setBold(true);
        label_3->setFont(font);

        gridLayout->addWidget(label_3, 0, 0, 1, 1);

        ln_kitap_no = new QLineEdit(layoutWidget);
        ln_kitap_no->setObjectName("ln_kitap_no");
        QFont font1;
        font1.setUnderline(false);
        ln_kitap_no->setFont(font1);
        ln_kitap_no->setFrame(false);
        ln_kitap_no->setDragEnabled(true);

        gridLayout->addWidget(ln_kitap_no, 0, 1, 1, 1);

        label = new QLabel(layoutWidget);
        label->setObjectName("label");
        label->setFont(font);

        gridLayout->addWidget(label, 1, 0, 1, 1);

        ln_kitap_ad = new QLineEdit(layoutWidget);
        ln_kitap_ad->setObjectName("ln_kitap_ad");

        gridLayout->addWidget(ln_kitap_ad, 1, 1, 1, 1);

        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        ln_kitap_sayisi = new QLineEdit(layoutWidget);
        ln_kitap_sayisi->setObjectName("ln_kitap_sayisi");

        gridLayout->addWidget(ln_kitap_sayisi, 2, 1, 1, 1);

        btn_guncelle = new QPushButton(kitap_islemleri_ekrani);
        btn_guncelle->setObjectName("btn_guncelle");
        btn_guncelle->setGeometry(QRect(800, 260, 131, 41));
        QFont font2;
        font2.setPointSize(12);
        font2.setBold(true);
        btn_guncelle->setFont(font2);
        btn_guncelle->setAutoDefault(false);
        tableView_tum = new QTableView(kitap_islemleri_ekrani);
        tableView_tum->setObjectName("tableView_tum");
        tableView_tum->setGeometry(QRect(120, 40, 421, 351));
        btn_yeniKayit = new QPushButton(kitap_islemleri_ekrani);
        btn_yeniKayit->setObjectName("btn_yeniKayit");
        btn_yeniKayit->setGeometry(QRect(620, 260, 131, 41));
        btn_yeniKayit->setFont(font2);
        btn_sil = new QPushButton(kitap_islemleri_ekrani);
        btn_sil->setObjectName("btn_sil");
        btn_sil->setGeometry(QRect(720, 330, 131, 41));
        btn_sil->setFont(font2);
        label_4 = new QLabel(kitap_islemleri_ekrani);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(120, 0, 151, 41));
        label_4->setFont(font);
        label_5 = new QLabel(kitap_islemleri_ekrani);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(120, 400, 371, 41));
        label_5->setFont(font);
        tableView_odunc_alinma = new QTableView(kitap_islemleri_ekrani);
        tableView_odunc_alinma->setObjectName("tableView_odunc_alinma");
        tableView_odunc_alinma->setGeometry(QRect(120, 440, 421, 291));
        tableView_onceden_odunc_alinma = new QTableView(kitap_islemleri_ekrani);
        tableView_onceden_odunc_alinma->setObjectName("tableView_onceden_odunc_alinma");
        tableView_onceden_odunc_alinma->setGeometry(QRect(600, 440, 421, 291));
        label_6 = new QLabel(kitap_islemleri_ekrani);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(600, 400, 491, 41));
        label_6->setFont(font);

        retranslateUi(kitap_islemleri_ekrani);

        btn_yeniKayit->setDefault(true);


        QMetaObject::connectSlotsByName(kitap_islemleri_ekrani);
    } // setupUi

    void retranslateUi(QDialog *kitap_islemleri_ekrani)
    {
        kitap_islemleri_ekrani->setWindowTitle(QCoreApplication::translate("kitap_islemleri_ekrani", "Dialog", nullptr));
        label_3->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "Kitap No: ", nullptr));
        label->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "Kitap Ad: ", nullptr));
        label_2->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "Stok:", nullptr));
        btn_guncelle->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "G\303\274ncelle", nullptr));
        btn_yeniKayit->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "Yeni Kay\304\261t", nullptr));
        btn_sil->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "Sil", nullptr));
        label_4->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "T\303\274m kitaplar", nullptr));
        label_5->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "Se\303\247ilen Kitab\304\261n \303\226d\303\274n\303\247 Al\304\261nma Durumu", nullptr));
        label_6->setText(QCoreApplication::translate("kitap_islemleri_ekrani", "Se\303\247ilen Kitab\304\261n Daha \303\226nceden \303\226d\303\274n\303\247 Al\304\261nma Durumu", nullptr));
    } // retranslateUi

};

namespace Ui {
    class kitap_islemleri_ekrani: public Ui_kitap_islemleri_ekrani {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_KITAP_ISLEMLERI_EKRANI_H
