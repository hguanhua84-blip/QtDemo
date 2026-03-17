#ifndef DRAWWIDGET_H
#define DRAWWIDGET_H

#include <QWidget>
#include<QPen>
#include<QBrush>
#include<QLabel>
#include<QtGui>
#include<QMouseEvent> //鼠标事件
#include<QPaintEvent> //绘制事件
#include<QResizeEvent> //实时获取窗口操作等
#include<QColor> //显示图像
#include<QPixmap> //显示图像
#include<QPainter>
#include<QPalette>

class DrawWidget : public QWidget
{
    Q_OBJECT
public:
    explicit DrawWidget(QWidget *parent = nullptr);

    void mousePressEvent(QMouseEvent *event);
    void mouseMoveEvent(QMouseEvent *event);
    void paintEvent(QPaintEvent *event);
    void resizeEvent(QResizeEvent *event);


signals:
public slots:
    void setStyle(int a);
    void setWidth(int a);
    void setColor(QColor a);
    void clearFunc();
private:
    QPixmap *pix;
    QPoint startPos;
    QPoint endPos;
    int style,weight;
    QColor color;

};

#endif // DRAWWIDGET_H
