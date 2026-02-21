#include "FileRemover.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    FileRemover window;
    window.show();
    return app.exec();
}
