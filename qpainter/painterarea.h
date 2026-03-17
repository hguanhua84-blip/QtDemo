#ifndef PAINTERAREA_H
#define PAINTERAREA_H

#include <QWidget>
#include<QPen> //画笔，图形
#include<QBrush> //画刷，填充
#include<QPainter>
class painterarea : public QWidget
{
    Q_OBJECT
public:
    explicit painterarea(QWidget *parent = nullptr);
    enum shape{Line,Rectangle};

    void setshape(shape);
    void setPen(QPen);
    void setBrush(QBrush);

    void paintEvent(QPaintEvent *event); //重绘事件
    void setfillrule(Qt::FillRule); //填充规则
signals:
public slots:
private:
    shape shp;
    QPen pen;
    QBrush qbrsh;
    Qt::FillRule fillrle;
};

#endif // PAINTERAREA_H
