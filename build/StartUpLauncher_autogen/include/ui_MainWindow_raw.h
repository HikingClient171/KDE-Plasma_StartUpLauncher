/********************************************************************************
** Form generated from reading UI file 'MainWindow_raw.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_RAW_H
#define UI_MAINWINDOW_RAW_H

#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtWebEngineWidgets/QWebEngineView>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QScrollBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>
#include "kbusyindicatorwidget.h"

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QTabWidget *TabWidget;
    QWidget *tab;
    QGroupBox *Presets;
    QScrollArea *Custom;
    QWidget *ScrollCustom;
    QScrollBar *ScrollBarCustom;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayoutCustom;
    QScrollArea *Auto;
    QWidget *ScrollAuto;
    QScrollBar *ScrollBarAuto;
    QWidget *gridLayoutWidget_2;
    QGridLayout *gridLayoutAuto;
    QWidget *tab_2;
    QWidget *tab_3;
    QGroupBox *Computing;
    KBusyIndicatorWidget *Indicator;
    QLabel *Text;
    QPushButton *Interrupt;
    QWebEngineView *webSzene;
    QPushButton *ExitButton;

    void setupUi(QWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName("Form");
        Form->setEnabled(true);
        Form->resize(1014, 563);
        Form->setMouseTracking(false);
        TabWidget = new QTabWidget(Form);
        TabWidget->setObjectName("TabWidget");
        TabWidget->setGeometry(QRect(240, 10, 771, 551));
        TabWidget->setLocale(QLocale(QLocale::English, QLocale::Germany));
        tab = new QWidget();
        tab->setObjectName("tab");
        Presets = new QGroupBox(tab);
        Presets->setObjectName("Presets");
        Presets->setGeometry(QRect(0, 0, 761, 221));
        Presets->setLocale(QLocale(QLocale::English, QLocale::Germany));
        Custom = new QScrollArea(Presets);
        Custom->setObjectName("Custom");
        Custom->setGeometry(QRect(20, 10, 351, 211));
        Custom->setLocale(QLocale(QLocale::English, QLocale::Germany));
        Custom->setWidgetResizable(true);
        ScrollCustom = new QWidget();
        ScrollCustom->setObjectName("ScrollCustom");
        ScrollCustom->setGeometry(QRect(0, 0, 351, 211));
        ScrollBarCustom = new QScrollBar(ScrollCustom);
        ScrollBarCustom->setObjectName("ScrollBarCustom");
        ScrollBarCustom->setGeometry(QRect(0, 190, 351, 16));
        ScrollBarCustom->setLocale(QLocale(QLocale::English, QLocale::Germany));
        ScrollBarCustom->setOrientation(Qt::Orientation::Horizontal);
        gridLayoutWidget = new QWidget(ScrollCustom);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(0, 0, 351, 191));
        gridLayoutWidget->setLocale(QLocale(QLocale::English, QLocale::Germany));
        gridLayoutCustom = new QGridLayout(gridLayoutWidget);
        gridLayoutCustom->setObjectName("gridLayoutCustom");
        gridLayoutCustom->setContentsMargins(0, 0, 0, 0);
        Custom->setWidget(ScrollCustom);
        Auto = new QScrollArea(Presets);
        Auto->setObjectName("Auto");
        Auto->setGeometry(QRect(390, 10, 351, 211));
        Auto->setLocale(QLocale(QLocale::English, QLocale::Germany));
        Auto->setWidgetResizable(true);
        ScrollAuto = new QWidget();
        ScrollAuto->setObjectName("ScrollAuto");
        ScrollAuto->setGeometry(QRect(0, 0, 351, 211));
        ScrollBarAuto = new QScrollBar(ScrollAuto);
        ScrollBarAuto->setObjectName("ScrollBarAuto");
        ScrollBarAuto->setGeometry(QRect(0, 190, 351, 16));
        ScrollBarAuto->setLocale(QLocale(QLocale::English, QLocale::Germany));
        ScrollBarAuto->setOrientation(Qt::Orientation::Horizontal);
        gridLayoutWidget_2 = new QWidget(ScrollAuto);
        gridLayoutWidget_2->setObjectName("gridLayoutWidget_2");
        gridLayoutWidget_2->setGeometry(QRect(0, 0, 351, 191));
        gridLayoutWidget_2->setLocale(QLocale(QLocale::English, QLocale::Germany));
        gridLayoutAuto = new QGridLayout(gridLayoutWidget_2);
        gridLayoutAuto->setObjectName("gridLayoutAuto");
        gridLayoutAuto->setContentsMargins(0, 0, 0, 0);
        Auto->setWidget(ScrollAuto);
        TabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        TabWidget->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName("tab_3");
        TabWidget->addTab(tab_3, QString());
        Computing = new QGroupBox(Form);
        Computing->setObjectName("Computing");
        Computing->setGeometry(QRect(0, 10, 231, 51));
        Computing->setLocale(QLocale(QLocale::English, QLocale::Germany));
        Indicator = new KBusyIndicatorWidget(Computing);
        Indicator->setObjectName("Indicator");
        Indicator->setEnabled(true);
        Indicator->setGeometry(QRect(0, 10, 31, 21));
        Indicator->setLocale(QLocale(QLocale::English, QLocale::Germany));
        Indicator->setProperty("isRunning", QVariant(true));
        Text = new QLabel(Computing);
        Text->setObjectName("Text");
        Text->setGeometry(QRect(30, 0, 121, 31));
        Text->setLocale(QLocale(QLocale::English, QLocale::Germany));
        Interrupt = new QPushButton(Computing);
        Interrupt->setObjectName("Interrupt");
        Interrupt->setGeometry(QRect(140, 10, 81, 31));
        Interrupt->setLocale(QLocale(QLocale::English, QLocale::Germany));
        webSzene = new QWebEngineView(Form);
        webSzene->setObjectName("webSzene");
        webSzene->setGeometry(QRect(0, 240, 231, 271));
        webSzene->setMouseTracking(true);
        webSzene->setLocale(QLocale(QLocale::English, QLocale::Germany));
        webSzene->setUrl(QUrl(QString::fromUtf8("about:blank")));
        ExitButton = new QPushButton(Form);
        ExitButton->setObjectName("ExitButton");
        ExitButton->setGeometry(QRect(0, 520, 231, 34));
        ExitButton->setLocale(QLocale(QLocale::English, QLocale::Germany));

        retranslateUi(Form);

        TabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QWidget *Form)
    {
        Form->setWindowTitle(QCoreApplication::translate("Form", "Form", nullptr));
        Presets->setTitle(QString());
        TabWidget->setTabText(TabWidget->indexOf(tab), QCoreApplication::translate("Form", "Tab 1", nullptr));
        TabWidget->setTabText(TabWidget->indexOf(tab_2), QCoreApplication::translate("Form", "Tab 2", nullptr));
        TabWidget->setTabText(TabWidget->indexOf(tab_3), QCoreApplication::translate("Form", "Tab 3", nullptr));
        Computing->setTitle(QString());
        Text->setText(QCoreApplication::translate("Form", "Berechne Presets", nullptr));
        Interrupt->setText(QCoreApplication::translate("Form", "Abbrechen", nullptr));
        ExitButton->setText(QCoreApplication::translate("Form", "Exit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_RAW_H
