#include "dialog.h"

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
{
    resize(300,160);
    setWindowTitle("qt窗口常用的api位置函数测试");

    //布局
    glayout=new QGridLayout(this);
    LabelGeometry=new QLabel("函数geomery()");
    LabelGeometryValue=new QLabel;
    LabelWidth=new QLabel("函数width()");
    LabelWidthValue=new QLabel;
    LabelHeigth=new QLabel("函数heigth()");
    LabelHeigthValue=new QLabel;
    LabelRect=new QLabel("函数rect()");
    LabelRectValue=new QLabel;
    LabelSize=new QLabel("函数size()");
    LabelSizeValue=new QLabel;
    glayout->addWidget(LabelGeometry,0,0);
    glayout->addWidget(LabelGeometryValue,0,1);
    glayout->addWidget(LabelWidth,1,0);
    glayout->addWidget(LabelWidthValue,1,1);
    glayout->addWidget(LabelHeigth,2,0);
    glayout->addWidget(LabelHeigthValue,2,1);
    glayout->addWidget(LabelRect,3,0);
    glayout->addWidget(LabelRectValue,3,1);
    glayout->addWidget(LabelSize,4,0);
    glayout->addWidget(LabelSizeValue,4,1);
    UpdateLabelFunc();
}

Dialog::~Dialog()
{
}

//窗口大小变化事件，通过此函数获取实时窗口的大小
void Dialog::resizeEvent(QResizeEvent *){
    UpdateLabelFunc();
}
//窗口移动事件，通过此函数获取实时窗口的位置
void Dialog::moveEvent(QMoveEvent *){
    UpdateLabelFunc();
}

//更新Label
void Dialog::UpdateLabelFunc(){
    QString strgeometry=QString("%1,%2,%3,%4")
            .arg(geometry().x())
            .arg(geometry().y())
            .arg(geometry().width())
            .arg(geometry().height());
    QString StrWidth=QString("%1").arg(width());
    QString StrHeigth=QString("%1").arg(height());
    QString StrRect=QString("%1,%2,%3,%4")
            .arg(rect().x())
            .arg(rect().y())
            .arg(width())
            .arg(height());
    QString StrSize=QString("%1,%2").arg(size().width()).arg(size().height());
    LabelGeometryValue->setText(strgeometry);
    LabelWidthValue->setText(StrWidth);
    LabelHeigthValue->setText(StrHeigth);
    LabelRectValue->setText(StrRect);
    LabelSizeValue->setText(StrRect);
}
