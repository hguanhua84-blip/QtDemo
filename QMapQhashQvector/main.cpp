#include <QCoreApplication>
#include<QDebug>
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    /*
    //QMap类
    QMap<QString,int> qmap;
    //插入信息，两种操作
    qmap["chinese"]=119;
    qmap["english"]=100;
    qmap.insert("math",100);
    qmap.insert("physics",100);
    qDebug()<<qmap<<endl;
    //删除
    qmap.remove("math");
    //便历
    //1.迭代器
    QMapIterator<QString,int> itr(qmap);
    while(itr.hasNext()){
        itr.next();
        qDebug()<<itr.key()<<":"<<itr.value();

    }
    //2.STL类型迭代
    qDebug()<<endl;
    QMap<QString,int>::const_iterator stritr=qmap.constBegin();
    while(stritr!=qmap.constEnd()){
        qDebug()<<stritr.key()<<":"<<stritr.value();
        stritr++;
    }
    //key健/T健-->查找
    qDebug()<<"key-->T"<<qmap.value("Math")<<endl; //0
    qDebug()<<"key-->T"<<qmap.value("physics")<<endl; //100
    qDebug()<<"T-->key"<<qmap.key(100)<<endl; //english
    qDebug()<<"T-->key"<<qmap.key(0)<<endl; //""
    return a.exec();
    //修改键值，一个键一个值，再次调用insert变修改
    qmap.insert("physics",300);
    //查询是否包含某个键
    qDebug()<<"RESULT="<<qmap.contains("chinese");
    //输出所有qmap实例化：key和T
    QList<QString> akeys=qmap.keys();
    QList<int> avalues=qmap.values();
    //一个键对应多个值
    QMultiMap<QString,QString> mulmap;
    mulmap.insert("student","no");
    mulmap.insert("student","no1");
    mulmap.insert("student","no2");
    */

    //QHash类
    QHash<QString,int> qhash;
    qhash["key1"]=1;
    qhash["key2"]=2;
    qhash["key3"]=3;
    qhash["key4"]=4;
    qhash.insert("key1",11);
    QList<QString> list=qhash.keys();
    for(int i=0;i<list.length();i++){
        qDebug()<<list[i]<<":"<<qhash.value(list[i]);
    }

    return a.exec();
}
