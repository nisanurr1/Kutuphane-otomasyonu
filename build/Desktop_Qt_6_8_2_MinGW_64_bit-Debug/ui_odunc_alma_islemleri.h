/********************************************************************************
** Form generated from reading UI file 'odunc_alma_islemleri.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ODUNC_ALMA_ISLEMLERI_H
#define UI_ODUNC_ALMA_ISLEMLERI_H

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

class Ui_odunc_alma_islemleri
{
public:
    QTableView *tableView_tum_uyeler;
    QLabel *label_4;
    QTableView *tableView_tum_kitaplar;
    QTableView *tableView_odunc_alinan_kitaplar;
    QLabel *label_5;
    QLabel *label_6;
    QWidget *layoutWidget;
    QGridLayout *gridLayout_2;
    QLabel *label_7;
    QLineEdit *ln_uye_no;
    QLabel *label_8;
    QLineEdit *ln_kitap_no;
    QLabel *label_9;
    QDateEdit *dateEdit_odunc_alma_tarihi;
    QPushButton *btn_odunc_al;

    void setupUi(QDialog *odunc_alma_islemleri)
    {
        if (odunc_alma_islemleri->objectName().isEmpty())
            odunc_alma_islemleri->setObjectName("odunc_alma_islemleri");
        odunc_alma_islemleri->resize(1200, 850);
        tableView_tum_uyeler = new QTableView(odunc_alma_islemleri);
        tableView_tum_uyeler->setObjectName("tableView_tum_uyeler");
        tableView_tum_uyeler->setGeometry(QRect(50, 50, 421, 351));
        label_4 = new QLabel(odunc_alma_islemleri);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(50, 10, 151, 41));
        QFont font;
        font.setPointSize(11);
        font.setBold(true);
        label_4->setFont(font);
        tableView_tum_kitaplar = new QTableView(odunc_alma_islemleri);
        tableView_tum_kitaplar->setObjectName("tableView_tum_kitaplar");
        tableView_tum_kitaplar->setGeometry(QRect(550, 50, 421, 351));
        tableView_odunc_alinan_kitaplar = new QTableView(odunc_alma_islemleri);
        tableView_odunc_alinan_kitaplar->setObjectName("tableView_odunc_alinan_kitaplar");
        tableView_odunc_alinan_kitaplar->setGeometry(QRect(550, 460, 421, 351));
        label_5 = new QLabel(odunc_alma_islemleri);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(550, 10, 151, 41));
        label_5->setFont(font);
        label_6 = new QLabel(odunc_alma_islemleri);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(550, 420, 271, 41));
        label_6->setFont(font);
        layoutWidget = new QWidget(odunc_alma_islemleri);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(120, 490, 311, 191));
        gridLayout_2 = new QGridLayout(layoutWidget);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        label_7 = new QLabel(layoutWidget);
        label_7->setObjectName("label_7");
        label_7->setFont(font);

        gridLayout_2->addWidget(label_7, 0, 0, 1, 1);

        ln_uye_no = new QLineEdit(layoutWidget);
        ln_uye_no->setObjectName("ln_uye_no");
        QFont font1;
        font1.setUnderline(false);
        ln_uye_no->setFont(font1);
        ln_uye_no->setFrame(false);
        ln_uye_no->setDragEnabled(true);

        gridLayout_2->addWidget(ln_uye_no, 0, 1, 1, 1);

        label_8 = new QLabel(layoutWidget);
        label_8->setObjectName("label_8");
        label_8->setFont(font);

        gridLayout_2->addWidget(label_8, 1, 0, 1, 1);

        ln_kitap_no = new QLineEdit(layoutWidget);
        ln_kitap_no->setObjectName("ln_kitap_no");
        ln_kitap_no->setFrame(false);
        ln_kitap_no->setDragEnabled(true);

        gridLayout_2->addWidget(ln_kitap_no, 1, 1, 1, 1);

        label_9 = new QLabel(layoutWidget);
        label_9->setObjectName("label_9");
        label_9->setFont(font);

        gridLayout_2->addWidget(label_9, 2, 0, 1, 1);

        dateEdit_odunc_alma_tarihi = new QDateEdit(layoutWidget);
        dateEdit_odunc_alma_tarihi->setObjectName("dateEdit_odunc_alma_tarihi");
        dateEdit_odunc_alma_tarihi->setMaximumDate(QDate(2026, 12, 31));
        dateEdit_odunc_alma_tarihi->setMinimumDate(QDate(2025, 1, 1));

        gridLayout_2->addWidget(dateEdit_odunc_alma_tarihi, 2, 1, 1, 1);

        btn_odunc_al = new QPushButton(odunc_alma_islemleri);
        btn_odunc_al->setObjectName("btn_odunc_al");
        btn_odunc_al->setGeometry(QRect(210, 720, 131, 41));
        QFont font2;
        font2.setPointSize(12);
        font2.setBold(true);
        btn_odunc_al->setFont(font2);

        retranslateUi(odunc_alma_islemleri);

        QMetaObject::connectSlotsByName(odunc_alma_islemleri);
    } // setupUi

    void retranslateUi(QDialog *odunc_alma_islemleri)
    {
        odunc_alma_islemleri->setWindowTitle(QCoreApplication::translate("odunc_alma_islemleri", "Dialog", nullptr));
        label_4->setText(QCoreApplication::translate("odunc_alma_islemleri", "T\303\274m \303\234yeler", nullptr));
        label_5->setText(QCoreApplication::translate("odunc_alma_islemleri", "T\303\274m Kitaplar", nullptr));
        label_6->setText(QCoreApplication::translate("odunc_alma_islemleri", "\303\226d\303\274n\303\247 Al\304\261nan Kitaplar Listesi", nullptr));
        label_7->setText(QCoreApplication::translate("odunc_alma_islemleri", "\303\234ye No:", nullptr));
        label_8->setText(QCoreApplication::translate("odunc_alma_islemleri", "Kitap No:", nullptr));
        label_9->setText(QCoreApplication::translate("odunc_alma_islemleri", "\303\226d\303\274n\303\247 Alma Tarihi:", nullptr));
        btn_odunc_al->setText(QCoreApplication::translate("odunc_alma_islemleri", "\303\226d\303\274n\303\247 Al", nullptr));
    } // retranslateUi

};

namespace Ui {
    class odunc_alma_islemleri: public Ui_odunc_alma_islemleri {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ODUNC_ALMA_ISLEMLERI_H
