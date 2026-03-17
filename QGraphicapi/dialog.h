#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>
#include<QLabel>
#include<QGridLayout>
class Dialog : public QDialog
{
    Q_OBJECT

public:
    Dialog(QWidget *parent = nullptr);
    ~Dialog();
private:
    QGridLayout *glayout;
    QLabel *LabelGeometry;
    QLabel *LabelGeometryValue;
    QLabel *LabelHeigth;
    QLabel *LabelHeigthValue;
    QLabel *LabelWidth;
    QLabel *LabelWidthValue;
    QLabel *LabelRect;
    QLabel *LabelRectValue;
    QLabel *LabelSize;
    QLabel *LabelSizeValue;

    //窗口大小变化事件，通过此函数获取实时窗口的大小
    void resizeEvent(QResizeEvent *);
    //窗口移动事件，通过此函数获取实时窗口的位置
    void moveEvent(QMoveEvent *);

    //更新Label
    void UpdateLabelFunc();
};
#endif // DIALOG_H
