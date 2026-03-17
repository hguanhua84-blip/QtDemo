#ifndef PIXITEM_H
#define PIXITEM_H

#include<QGraphicsItem>
#include<QPixmap>
#include<QPainter>
class PixItem : public QGraphicsItem
{
public:
    PixItem(QPixmap *pixmap);
    //此函数只刷新固定区域，要重新实现：返回调整成实际物体所在位置的包含区域
    QRectF boundingRect() const;
    //绘制操作
    void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget = nullptr);

private:
    QPixmap pix;
};

#endif // PIXITEM_H
