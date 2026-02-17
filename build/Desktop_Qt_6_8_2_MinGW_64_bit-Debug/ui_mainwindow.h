/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *btn_uye_islemleri;
    QPushButton *btn_kitap_islemleri;
    QPushButton *btn_odunc_alma_islemleri;
    QPushButton *btn_odunc_teslim_etme_islemleri;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QPushButton *btn_verileri_sifirla;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1200, 850);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(330, 180, 581, 61));
        QPalette palette;
        QBrush brush(QColor(255, 0, 0, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        label->setPalette(palette);
        QFont font;
        font.setPointSize(14);
        font.setBold(true);
        label->setFont(font);
        btn_uye_islemleri = new QPushButton(centralwidget);
        btn_uye_islemleri->setObjectName("btn_uye_islemleri");
        btn_uye_islemleri->setGeometry(QRect(160, 290, 131, 121));
        btn_kitap_islemleri = new QPushButton(centralwidget);
        btn_kitap_islemleri->setObjectName("btn_kitap_islemleri");
        btn_kitap_islemleri->setGeometry(QRect(370, 290, 131, 121));
        btn_odunc_alma_islemleri = new QPushButton(centralwidget);
        btn_odunc_alma_islemleri->setObjectName("btn_odunc_alma_islemleri");
        btn_odunc_alma_islemleri->setGeometry(QRect(600, 290, 131, 121));
        btn_odunc_teslim_etme_islemleri = new QPushButton(centralwidget);
        btn_odunc_teslim_etme_islemleri->setObjectName("btn_odunc_teslim_etme_islemleri");
        btn_odunc_teslim_etme_islemleri->setGeometry(QRect(850, 290, 131, 121));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(170, 410, 141, 51));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_2->setFont(font1);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(380, 410, 141, 51));
        label_3->setFont(font1);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(580, 410, 191, 51));
        label_4->setFont(font1);
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(810, 410, 251, 51));
        label_5->setFont(font1);
        btn_verileri_sifirla = new QPushButton(centralwidget);
        btn_verileri_sifirla->setObjectName("btn_verileri_sifirla");
        btn_verileri_sifirla->setGeometry(QRect(980, 610, 171, 29));
        QFont font2;
        font2.setPointSize(10);
        font2.setBold(true);
        font2.setItalic(false);
        font2.setUnderline(true);
        btn_verileri_sifirla->setFont(font2);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "K\303\234T\303\234PHANE OTOMASYONUNA HO\305\236GELD\304\260N\304\260Z!", nullptr));
        btn_uye_islemleri->setText(QString());
        btn_kitap_islemleri->setText(QString());
        btn_odunc_alma_islemleri->setText(QString());
        btn_odunc_teslim_etme_islemleri->setText(QString());
        label_2->setText(QCoreApplication::translate("MainWindow", "\303\234ye \304\260\305\237lemleri", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Kitap \304\260\305\237lemleri", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\303\226d\303\274n\303\247 Alma \304\260\305\237lemleri", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\303\226d\303\274n\303\247 Teslim Etme \304\260\305\237lemleri", nullptr));
        btn_verileri_sifirla->setText(QCoreApplication::translate("MainWindow", "Veritaban\304\261n\304\261 S\304\261f\304\261rla", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
