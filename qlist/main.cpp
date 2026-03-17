#include <QCoreApplication>
#include <qDebug>
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    //QList类
    QList<int> qlist;
    for(int i=0;i<10;i++){
        qlist.insert(qlist.end(),i+10);//在qlist末尾加

    }
    QList<int>::iterator x;
    for(x=qlist.begin();x!=qlist.end();x++){
        qDebug()<<(*x);
    }
    //添加元素
    qDebug()<<endl;
    qlist.append(1000);
    for(x=qlist.begin();x!=qlist.end();x++){
        qDebug()<<(*x);
    }
    //查找元素
    qDebug()<<endl;
    qDebug()<<qlist.at(3);
    qDebug()<<qlist.contains(10);
    qDebug()<<qlist.contains(66);
    //修改qlist列表元素值
    qDebug()<<endl;
    qlist.replace(3,888);
    qDebug()<<qlist;
    //删除元素
    qDebug()<<endl;
    qlist.removeAt(0);
    qDebug()<<qlist;
    return a.exec();
}
