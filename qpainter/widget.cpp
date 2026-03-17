#include "widget.h"
void Widget::DispShapeFunc(int index){
    painterarea::shape s = static_cast<painterarea::shape>(
           combobox->itemData(index).toInt());
    labelpainter->setshape(s);

}
Widget::Widget(QWidget *parent)
    : QWidget(parent)
{
    labelpainter=new painterarea;
    layout=new QGridLayout();
    setWindowTitle("Qt绘图框架测试");
    combobox = new QComboBox();
    combobox->addItem("Line",painterarea::Line);//第二个参数 painterarea::Line,这是与选项关联的数据，不显示给用户
    combobox->addItem("Rectangle",painterarea::Rectangle);

    labelshape=new QLabel("绘制形状：");

    layout->addWidget(labelshape,0,0);
    layout->addWidget(combobox,0,1);

    QHBoxLayout *mainlayout=new QHBoxLayout(this);
    mainlayout->addWidget(labelpainter);
    mainlayout->addLayout(layout);

    // 3. 连接信号 - 当combobox选择改变时调用DispShapeFunc
    connect(combobox, QOverload<int>::of(&QComboBox::currentIndexChanged),
            this, &Widget::DispShapeFunc);
}

Widget::~Widget()
{
}

