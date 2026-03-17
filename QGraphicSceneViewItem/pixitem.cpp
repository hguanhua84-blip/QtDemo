#include "pixitem.h"

PixItem::PixItem(QPixmap *pixmap)
{
    pix=*pixmap;
}

//返回值：前两个为x，y的位置，后两个为边距
QRectF PixItem::boundingRect() const{
    return QRectF(-2-pix.width()/2,-2-pix.height()/2,pix.width()+4,pix.height()+4);
}
//绘制操作
void PixItem::paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget){
    painter->drawPixmap(-pix.width()/2,-pix.height()/2,pix);
}
