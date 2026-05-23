#ifndef MAINWINDOW_RAW_HPP
#define MAINWINDOW_RAW_HPP

#include <QWidget>

namespace Ui {
    class Form;
}

class MainWindowRaw : public QWidget
{
    Q_OBJECT

public:
    explicit MainWindowRaw(QWidget *parent = nullptr);
    ~MainWindowRaw();

private slots:
    void InterruptButtonClicked();
    void ExitButtonClicked();
    void ScrolledAuto();
    void ScrolledCustom();

private:
    Ui::Form *ui;
};

#endif