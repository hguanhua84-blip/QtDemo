#include "mainwidget.h"

MainWidget::MainWidget(QWidget *parent)
    : QWidget(parent)
{
    setWindowTitle("GrahpicsView图形视图框架");
    iAngle=2;
    scaleValue=2;
    tiltValue=2;

    //场景
    QGraphicsScene *sence=new QGraphicsScene;
    sence->setSceneRect(-200,-200,380,380);

    QPixmap *pixMap = new QPixmap("C://Users//10064//Desktop//ppppp//image-20251010123321462.png");
    pixItem=new PixItem(pixMap);
    pixItem->setPos(0,0);
    //将pixitem添加到scene中
    sence->addItem(pixItem);
    //设置view
    view=new QGraphicsView;
    view->setScene(sence);
    view->setMinimumSize(800,600);

    controlFrame=new QFrame;
    CreateControlFrameFunc();


    //主窗体布局设计
    QHBoxLayout *hlayout=new QHBoxLayout;
    hlayout->addWidget(view);
    hlayout->addWidget(controlFrame);

    setLayout(hlayout);

}

MainWidget::~MainWidget()
{
    delete pixItem;
}
void MainWidget::rotateFunc(int position){
    qDebug() << "用户拖动到:" << position;
    pixItem->setRotation(position);
}
void MainWidget::scaleFunc(int position){
    qDebug() << "用户拖动到:" << position;
    pixItem->setScale(position);
}
void MainWidget::tiltFunc(int position){
    qDebug() << "用户拖动到:" << position;
    // 创建倾斜变换
    qreal shear = position / 2.0;  // position/2就是倾斜系数
    QTransform transform;
    transform.shear(shear, 0);
    pixItem->setTransform(transform);
}
void MainWidget::CreateControlFrameFunc(){
    QSlider *rotateSlider=new QSlider;
    //将一个滑块控件（Slider）的方向设置为水平方向
    rotateSlider->setOrientation(Qt::Horizontal);
    rotateSlider->setRange(0,360);
    QHBoxLayout *rotateLayout = new QHBoxLayout;
    rotateLayout->addWidget(rotateSlider);
    QGroupBox *rotateGroup=new QGroupBox("图形旋转");
    rotateGroup->setLayout(rotateLayout);



    QSlider *scaleSlider=new QSlider;
    scaleSlider->setOrientation(Qt::Horizontal);
    scaleSlider->setRange(0,2*scaleValue);
    scaleSlider->setValue(scaleValue);
    QHBoxLayout *scaleLayout = new QHBoxLayout;
    scaleLayout->addWidget(scaleSlider);
    QGroupBox *scaleGroup=new QGroupBox("图形缩放");
    scaleGroup->setLayout(scaleLayout);

    QSlider *tileSlider=new QSlider;
    tileSlider->setOrientation(Qt::Horizontal);
    tileSlider->setRange(0,2*tiltValue);
    tileSlider->setValue(tiltValue);
    QHBoxLayout *tileLayout = new QHBoxLayout;
    tileLayout->addWidget(tileSlider);
    QGroupBox *tileGroup=new QGroupBox("图形倾斜");
    tileGroup->setLayout(tileLayout);

    //右边部分
    QVBoxLayout *vLayoutFrame=new QVBoxLayout;
    vLayoutFrame->addWidget(rotateGroup);
    vLayoutFrame->addWidget(scaleGroup);
    vLayoutFrame->addWidget(tileGroup);

    controlFrame->setLayout(vLayoutFrame);

    //信号与槽函数设计
    connect(rotateSlider,SIGNAL(valueChanged(int)),SLOT(rotateFunc(int)));
    connect(scaleSlider,SIGNAL(valueChanged(int)),SLOT(scaleFunc(int)));
    connect(tileSlider,SIGNAL(valueChanged(int)),SLOT(tiltFunc(int)));


}
