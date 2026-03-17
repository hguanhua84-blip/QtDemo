#include "dialog.h"

#include <QApplication>
#include<stdio.h>
using namespace std;
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Dialog w;

    //修改应用窗口标题的名称
    w.setWindowTitle(("计算圆球体积"));

    w.show();
    return a.exec();
}
