#include "dialog.h"
#include<QGridLayout> //用于表格布局
const static double pi=3.1415;
Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
{
    //创建一个标签（提示用户输入圆球的半径）
    lab1=new QLabel(this);
    lab1->setText(("请输入圆球的半径"));
    //显示结果的标签
    lab2=new QLabel(this);
    //创建编辑框控件
    lEdit=new QLineEdit(this);
    //创建命令按钮
    pbt=new QPushButton(this);
    pbt->setText("计算圆球体积");
    //表格布局
    QGridLayout *mLay=new QGridLayout(this);
    mLay->addWidget(lab1,0,0);
    mLay->addWidget(lEdit,0,1);
    mLay->addWidget(lab2,1,0);
    mLay->addWidget(pbt,1,1);
    connect(lEdit,SIGNAL(textChanged(QString)),this,SLOT(CalcBallVolume()));

}

Dialog::~Dialog()
{
}

void Dialog::CalcBallVolume(){
    bool isLoop;
    QString tempStr;
    QString valueStr=lEdit->text();
    int valueInt=valueStr.toInt(&isLoop);
    double volume =4.0/3.0*pi*valueInt*valueInt*valueInt;
    lab2->setText(tempStr.setNum(volume));
} //槽函数计算圆球的体积
