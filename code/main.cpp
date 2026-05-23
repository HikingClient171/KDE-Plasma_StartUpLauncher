#include <QMainWindow>
#include <QApplication>
#include <KLocalizedString>
#include "Windows/MainWindow_raw.hpp"
#include "api.hpp"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    
    KLocalizedString::setApplicationDomain("StartUpLauncher");
    MainWindowRaw window;

    window.show();
    
    return app.exec();
}
