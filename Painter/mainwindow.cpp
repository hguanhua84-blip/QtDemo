#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setWindowTitle("图形绘制综合案例分析");
    drawWidget=new DrawWidget;
    setCentralWidget(drawWidget); //将刚才创建对象作为主窗口的中心窗口
    setMinimumSize(600,400);
    CreateToolBarFunc();
    dispstyle();
    dispwidth();
    drawWidget->setColor(Qt::blue); //初始化线的颜色



}

MainWindow::~MainWindow()
{
}

void MainWindow::CreateToolBarFunc(){
    QToolBar *toolBar=addToolBar("Tool");
    labelstyle=new QLabel("线形风格：");

    comboboxlabelstyle=new QComboBox;
    comboboxlabelstyle->addItem("实线",static_cast<int>(Qt::SolidLine)); //第二个参数 static_cast<int>(Qt::SolidLine)：与该选项关联的数据（这里是 Qt::SolidLine 枚举值）Qt::SolidLine(0)
    comboboxlabelstyle->addItem("点线",static_cast<int>(Qt::DotLine));
    comboboxlabelstyle->addItem("虚线",static_cast<int>(Qt::DashLine));
    comboboxlabelstyle->addItem("点划线",static_cast<int>(Qt::DashDotLine));
    connect(comboboxlabelstyle,SIGNAL(activated(int)),this,SLOT(dispstyle()));
    toolBar->addWidget(labelstyle);
    toolBar->addWidget(comboboxlabelstyle);

    labelwidth = new QLabel("线形宽度：");
    spinboxlabelwidth=new QSpinBox;
    connect(spinboxlabelwidth,SIGNAL(valueChanged(int)),this,SLOT(dispwidth()));
    toolBar->addWidget(labelwidth);
    toolBar->addWidget(spinboxlabelwidth);

    colorbutton=new QToolButton;
    // 创建20x20的黑色像素图作为图标
    QPixmap pixmap(20, 20);
    pixmap.fill(Qt::black);
    // 将像素图设置为按钮的图标
    colorbutton->setIcon(QIcon(pixmap));
    colorbutton->setIconSize(QSize(20, 20));  // 设置图标大小
    colorbutton->setToolTip("选择颜色");       // 设置工具提示
    connect(colorbutton,SIGNAL(clicked()),this,SLOT(dispcolor()));
    toolBar->addWidget(colorbutton);


    clearbutton=new QToolButton;
    clearbutton->setText("清除绘制");
    connect(clearbutton,SIGNAL(clicked()),drawWidget,SLOT(clearFunc()));
    toolBar->addWidget(clearbutton);





}
void MainWindow::dispstyle(){
    drawWidget->setStyle(comboboxlabelstyle->itemData(comboboxlabelstyle->currentIndex(),Qt::UserRole).toInt());
    qDebug() << "线形已更改：" << comboboxlabelstyle->currentText();
}
void MainWindow::dispcolor(){
    QColor color=QColorDialog::getColor(Qt::black,this);
    drawWidget->setColor(color);
    QPixmap pixmap(20, 20);
    pixmap.fill(color);
    colorbutton->setIcon(QIcon(pixmap));
    colorbutton->setIconSize(QSize(20, 20));
    qDebug() << "颜色已经更改:" << color.red() << color.green() << color.blue();
}
void MainWindow::dispwidth(){
    drawWidget->setWidth(spinboxlabelwidth->value());
    qDebug() << "宽度已更改:" << spinboxlabelwidth->value();
}
