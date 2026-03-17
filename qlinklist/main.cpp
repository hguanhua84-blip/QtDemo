#include <QCoreApplication>
#include <QDebug>
#include <qlinkedlist.h>
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    QLinkedList<QString> qallmonth;
    for(int i=1;i<=12;i++){
        qallmonth<<QString("%1%2").arg("month: ").arg(i);
    }
    QLinkedList<QString>::iterator x;
    for(x=qallmonth.begin();x!=qallmonth.end();x++){
        qDebug()<<*x;
    }
    return a.exec();
}
