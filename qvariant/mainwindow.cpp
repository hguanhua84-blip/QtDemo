#include "mainwindow.h"
#include<QDebug>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    QVariant qv1(128);
    qDebug()<<"qv1: "<<qv1.toInt();

    QVariant qv2("heguanhua");
    qDebug()<<"qv2: "<<qv2.toString();

    QMap<QString,QVariant> qmap;
    qDebug()<<endl;
    qmap["int"]=2000;
    qmap["double"]=99.99;
    qmap["string"]="niubi";
    qmap["color"]=QColor(255,255,0);
    //输出，转换函数来处理
    qDebug()<<qmap["int"]<<qmap["int"].toInt()<<endl;
    qDebug()<<qmap["double"]<<qmap["double"].toDouble()<<endl;
    qDebug()<<qmap["string"]<<qmap["string"].toString()<<endl;
    qDebug()<<qmap["color"]<<qmap["color"].value<QColor>()<<endl;

    //创建字符串列表
    QStringList qsl;
    qsl<<"a"<<"b"<<"c";
    QVariant qvsl(qsl);
    if(qvsl.type()==QVariant::StringList){
        QStringList qlist=qvsl.toStringList();
        for(int i=0;i<qlist.size();i++){
            qDebug()<<qlist.at(i);
        }
    }

    //结构体类型和QVariant配合
    qDebug()<<endl;
    qRegisterMetaType<student>("student");
    student stu;
    stu.ino=123456;
    stu.iname="heguanhua";
    stu.score=100;
    QVariant stu1=QVariant::fromValue(stu);
    if(stu1.canConvert<student>()){//判断是否可以转换
        student temp=stu1.value<student>();//获取数据
        qDebug()<<temp.ino<<endl<<temp.iname<<endl<<temp.score;
    }

}

MainWindow::~MainWindow()
{
}

