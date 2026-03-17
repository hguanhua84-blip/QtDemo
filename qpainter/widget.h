#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include<painterarea.h>
#include<QLabel>
#include<QGridLayout>
#include<QComboBox>
#include<QColorDialog>
class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private:
    painterarea *labelpainter;
    QLabel *labelshape;
    QComboBox *combobox;
    QGridLayout *layout;
private slots:
    void DispShapeFunc(int index);

};
#endif // WIDGET_H
