#include "mainwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.setWindowTitle("Qt 基础控件综合 Demo");
    w.resize(420, 320);
    w.show();
    return a.exec();
}
