#include "MainWindow_raw.hpp"
#include "ui_MainWindow_raw.h"
#include <QDebug>
#include <KLocalization>
#include <QWebEngineView>
#include <QWebEngineSettings>
#include <qdebug.h>
#include <qscrollarea.h>
#include <qurl.h>
#include <QScrollBar>
#include <thread>

MainWindowRaw::MainWindowRaw(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Form)
{
    ui->setupUi(this);
    ui->webSzene->settings()->setAttribute(QWebEngineSettings::LocalContentCanAccessRemoteUrls, true);
    ui->webSzene->settings()->setAttribute(QWebEngineSettings::LocalContentCanAccessFileUrls, true);

    // Button mit Funktion verknüpfen
    connect(ui->Interrupt, &QPushButton::clicked, this, &MainWindowRaw::InterruptButtonClicked);
    connect(ui->ExitButton, &QPushButton::clicked, this, &MainWindowRaw::ExitButtonClicked);
    connect(ui->ScrollBarAuto, &QScrollBar::valueChanged, this, [this](int) {
        ScrolledAuto();
    });

    connect(ui->ScrollBarCustom, &QScrollBar::valueChanged, this, [this](int) {
        ScrolledCustom();
    });

    // Browser Link setzten wenn ping erfolgreich
    QUrl URL("https://www.google.com");
    int PingResult = std::system("ping -c 1 127.0.0.1");
    qDebug() << PingResult;
    if (PingResult != 0)
        ui->webSzene->hide();
    else
        ui->webSzene->load(URL);

    
}

MainWindowRaw::~MainWindowRaw()
{
    delete ui;
}

void MainWindowRaw::InterruptButtonClicked()
{
    qDebug() << i18n("Preset loading cancelled...");
    ui->Text->setText(i18n("Cancelled."));
    ui->Indicator->setProperty("isRunning", false);
    ui->Indicator->hide();

    return;
}

void MainWindowRaw::ExitButtonClicked()
{
    return;
}

void MainWindowRaw::ScrolledAuto()
{
    return;
}

void MainWindowRaw::ScrolledCustom()
{
    return;
}