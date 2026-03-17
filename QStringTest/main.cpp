#include <QCoreApplication>//qt提供一个事件循环
#include<QDebug> //输出流

int main(int argc, char *argv[])
{

    QCoreApplication a(argc, argv);
    /*
    //QString提供二元"+"操作符应用，功能一样"+="
    QString str1="He";
    str1=str1+"Guan Hua";
    qDebug()<<str1; //打印信息
    qDebug()<<qPrintable(str1);//去掉双引号
    QString str2="12345";
    str2+="ABCDE";
    qDebug()<<qPrintable(str2);
    */

    /*
    QString strtemp;
    strtemp.sprintf("%s","hello ");
    qDebug()<<qPrintable(strtemp);
    strtemp.sprintf("%s","hello world");
    qDebug()<<qPrintable(strtemp);
    strtemp.sprintf("%s %s","gogogo","出发咯！");
    qDebug()<<qPrintable(strtemp);
    */
    /*
    QString strtemp;
    strtemp=QString("%1 was born in %2").arg("hgh").arg(2000);
    qDebug()<<qPrintable(strtemp);
    */
    QString strtemp="how Are you";
    qDebug()<<strtemp.startsWith("how",Qt::CaseSensitive);
    qDebug()<<strtemp.startsWith("Are",Qt::CaseSensitive);
    return a.exec();
}
