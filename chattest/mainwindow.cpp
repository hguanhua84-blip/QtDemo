#include "mainwindow.h"
#include "ui_mainwindow.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    /*, ui(new Ui::MainWindow)*/
{
    /*ui->setupUi(this);*/

    // 创建中央部件并设置为中央部件
    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);

    // 设置中央部件大小
    centralWidget->resize(400, 300);

    // 创建控件，将 centralWidget 作为父对象
    QLabel *label = new QLabel("hello qt", centralWidget);
    label->setGeometry(100, 50, 200, 30);
    label->setAlignment(Qt::AlignCenter);

    QPushButton *btn = new QPushButton("点击修改文字", centralWidget);
    btn->setGeometry(100, 100, 200, 40);

    connect(btn, &QPushButton::clicked, this, [=](){
        label->setText("按钮被点击了");
    });
}
MainWindow::~MainWindow()
{
    /*delete ui;*/
}

