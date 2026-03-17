#include "painterarea.h"

painterarea::painterarea(QWidget *parent) : QWidget(parent)
{
    setPalette(QPalette(Qt::white)); //设置背景颜色
    setAutoFillBackground(true); //Qt是否需要绘制背景
    setMinimumSize(410,410);
    pen = QPen(Qt::black, 1, Qt::SolidLine);  // 默认黑色画笔
    qbrsh = QBrush(Qt::white);  // 默认白色画刷
    fillrle = Qt::OddEvenFill;  // 默认填充规则

}
void painterarea::setshape(shape sh){
    shp=sh;
    update();
}
void painterarea::setPen(QPen sh){
    pen=sh;
    update();
}
void painterarea::setBrush(QBrush sh){
    qbrsh=sh;
    update();
}

//重绘事件
void painterarea::paintEvent(QPaintEvent *){
    QPainter p(this);
    //p.setPen(pen);
    //p.setBrush(qbrsh);

    QRect rect(55,110,290,180);
    switch (shp) {
    case Line:
        p.drawLine(rect.topLeft(),rect.bottomRight());
        break;
    case Rectangle:
        p.drawRect(rect);
        break;
    default:
        break;
    }

}

//填充规则
void painterarea::setfillrule(Qt::FillRule rule){
    fillrle=rule;
    update();
}
