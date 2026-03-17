#ifndef MAINWIDGET_H
#define MAINWIDGET_H

#include <QWidget>
#include<QGraphicsView> //视图
#include<QGraphicsScene> //场景
#include<QFrame>
#include<QHBoxLayout>
#include<QVBoxLayout>
#include<QGroupBox>
#include<QSlider>
#include<math.h>
#include"pixitem.h"
#include<QLabel>
#include<QDebug>
class MainWidget : public QWidget
{
    Q_OBJECT

public:
    MainWidget(QWidget *parent = nullptr);
    ~MainWidget();

public:
    //控件框架
    void CreateControlFrameFunc();

private:
    int iAngle; //角度
    qreal scaleValue; //缩放比例
    qreal tiltValue; //倾斜比例

    QGraphicsView *view;
    QFrame *controlFrame;
    PixItem *pixItem;

    QLabel *a;

private slots:
    void rotateFunc(int);
    void scaleFunc(int);
    void tiltFunc(int);

};
#endif // MAINWIDGET_H
