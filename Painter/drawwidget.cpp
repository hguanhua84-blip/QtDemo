#include "drawwidget.h"

DrawWidget::DrawWidget(QWidget *parent) : QWidget(parent)
{
    setAutoFillBackground(true);
    setPalette(QPalette(Qt::white));
    pix=new QPixmap(size());
    pix->fill(Qt::white);

    //设置绘制区最小尺寸
    setMinimumSize(600,400);

}
void DrawWidget::setStyle(int a){
    style=a;
}
void DrawWidget::setWidth(int a){
    weight=a;
}
void DrawWidget::setColor(QColor a){
    color=a;
}
void DrawWidget::clearFunc(){
    QPixmap *cPix=new QPixmap(size());
    cPix->fill(Qt::white);
    pix=cPix;
    update();
}
void DrawWidget::mousePressEvent(QMouseEvent *event){
   startPos=event->pos();
}
//内存中的 pix (QPixmap) 上绘图
void DrawWidget::mouseMoveEvent(QMouseEvent *event){
    QPainter painter(pix);
    QPen pen;
    pen.setStyle(static_cast<Qt::PenStyle>(style));
    pen.setWidth(weight);
    pen.setColor(color);
    painter.setPen(pen);
    painter.drawLine(startPos,event->pos());
    painter.end();
    startPos=event->pos();
    update();

}
//将 pix 的内容显示到屏幕上
void DrawWidget::paintEvent(QPaintEvent *event){
    QPainter painter(this);
    painter.drawPixmap(QPoint(0,0),*pix); // 将pixmap绘制到窗口的(0,0)位置
}
void DrawWidget::resizeEvent(QResizeEvent *event){
    if(height()>pix->height() || width()>pix->width()){
        QPixmap *newPix=new QPixmap(size());
        newPix->fill(Qt::white);
        QPainter newPainter(newPix);
        newPainter.drawPixmap(QPoint(0,0),*pix);
        delete pix;  // 释放旧的内存！
        pix=newPix;
    }
}
