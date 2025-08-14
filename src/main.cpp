#include <QApplication>
#include <QString>
#include <QMainWindow>

using namespace Qt::Literals::StringLiterals;

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    QCoreApplication::setOrganizationName("Jose M."_L1);
    QCoreApplication::setApplicationName("clipper"_L1);
    QCoreApplication::setApplicationVersion("1.0.0"_L1);

    QWidget window;
    window.resize(200, 200);
    window.show();
    window.setWindowTitle(QApplication::translate("clipper", "Clipper"));

    return app.exec();
}