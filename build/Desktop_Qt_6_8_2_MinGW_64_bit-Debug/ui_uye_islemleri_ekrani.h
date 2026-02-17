/********************************************************************************
** Form generated from reading UI file 'uye_islemleri_ekrani.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_UYE_ISLEMLERI_EKRANI_H
#define UI_UYE_ISLEMLERI_EKRANI_H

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

class Ui_uye_islemleri_ekrani
{
public:
    QTableView *tableView;
    QPushButton *btn_yeniKayit;
    QPushButton *btn_guncelle;
    QPushButton *btn_sil;
    QLabel *label_4;
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QLabel *label_3;
    QLineEdit *ln_uye_no;
    QLabel *label;
    QLineEdit *ln_uye_ad;
    QLabel *label_2;
    QLineEdit *ln_uye_soyad;

    void setupUi(QDialog *uye_islemleri_ekrani)
    {
        if (uye_islemleri_ekrani->objectName().isEmpty())
            uye_islemleri_ekrani->setObjectName("uye_islemleri_ekrani");
        uye_islemleri_ekrani->resize(1200, 850);
        tableView = new QTableView(uye_islemleri_ekrani);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(170, 130, 421, 491));
        btn_yeniKayit = new QPushButton(uye_islemleri_ekrani);
        btn_yeniKayit->setObjectName("btn_yeniKayit");
        btn_yeniKayit->setGeometry(QRect(650, 440, 131, 41));
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        btn_yeniKayit->setFont(font);
        btn_yeniKayit->setAutoDefault(false);
        btn_guncelle = new QPushButton(uye_islemleri_ekrani);
        btn_guncelle->setObjectName("btn_guncelle");
        btn_guncelle->setGeometry(QRect(830, 440, 131, 41));
        btn_guncelle->setFont(font);
        btn_guncelle->setAutoDefault(false);
        btn_sil = new QPushButton(uye_islemleri_ekrani);
        btn_sil->setObjectName("btn_sil");
        btn_sil->setGeometry(QRect(750, 510, 131, 41));
        btn_sil->setFont(font);
        label_4 = new QLabel(uye_islemleri_ekrani);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(170, 90, 151, 41));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_4->setFont(font1);
        layoutWidget = new QWidget(uye_islemleri_ekrani);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(670, 190, 311, 191));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");
        label_3->setFont(font1);

        gridLayout->addWidget(label_3, 0, 0, 1, 1);

        ln_uye_no = new QLineEdit(layoutWidget);
        ln_uye_no->setObjectName("ln_uye_no");
        QFont font2;
        font2.setUnderline(false);
        ln_uye_no->setFont(font2);
        ln_uye_no->setFrame(false);

        gridLayout->addWidget(ln_uye_no, 0, 1, 1, 1);

        label = new QLabel(layoutWidget);
        label->setObjectName("label");
        label->setFont(font1);

        gridLayout->addWidget(label, 1, 0, 1, 1);

        ln_uye_ad = new QLineEdit(layoutWidget);
        ln_uye_ad->setObjectName("ln_uye_ad");

        gridLayout->addWidget(ln_uye_ad, 1, 1, 1, 1);

        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font1);

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        ln_uye_soyad = new QLineEdit(layoutWidget);
        ln_uye_soyad->setObjectName("ln_uye_soyad");

        gridLayout->addWidget(ln_uye_soyad, 2, 1, 1, 1);


        retranslateUi(uye_islemleri_ekrani);

        btn_yeniKayit->setDefault(true);


        QMetaObject::connectSlotsByName(uye_islemleri_ekrani);
    } // setupUi

    void retranslateUi(QDialog *uye_islemleri_ekrani)
    {
        uye_islemleri_ekrani->setWindowTitle(QCoreApplication::translate("uye_islemleri_ekrani", "Dialog", nullptr));
        btn_yeniKayit->setText(QCoreApplication::translate("uye_islemleri_ekrani", "Yeni Kay\304\261t", nullptr));
        btn_guncelle->setText(QCoreApplication::translate("uye_islemleri_ekrani", "G\303\274ncelle", nullptr));
        btn_sil->setText(QCoreApplication::translate("uye_islemleri_ekrani", "Sil", nullptr));
        label_4->setText(QCoreApplication::translate("uye_islemleri_ekrani", "T\303\274m \303\234yeler", nullptr));
        label_3->setText(QCoreApplication::translate("uye_islemleri_ekrani", "\303\234ye No: ", nullptr));
        label->setText(QCoreApplication::translate("uye_islemleri_ekrani", "\303\234ye Ad: ", nullptr));
        label_2->setText(QCoreApplication::translate("uye_islemleri_ekrani", "\303\234ye Soyad: ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class uye_islemleri_ekrani: public Ui_uye_islemleri_ekrani {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_UYE_ISLEMLERI_EKRANI_H
