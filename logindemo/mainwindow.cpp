#include "mainwindow.h"
#include <QLabel>
#include <QLineEdit>
#include <QRadioButton>
#include <QCheckBox>
#include <QComboBox>
#include <QTextEdit>
#include <QPushButton>
#include <QMessageBox>

#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QFormLayout>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    initUI();
    initSignalSlot();
}
void MainWindow::initUI(){
    userEdit = new QLineEdit(this);
    pwdEdit = new QLineEdit(this);
    pwdEdit->setEchoMode(QLineEdit::Password);

    manRadio = new QRadioButton("男",this);
    womanRadio = new QRadioButton("女",this);
    manRadio->setChecked(true);

    //性别水平布局
    QHBoxLayout *sexLayout = new QHBoxLayout;
    sexLayout->addWidget(manRadio);
    sexLayout->addWidget(womanRadio);

    jobCombo = new QComboBox(this);
    jobCombo->addItems({"学生","工程师","测试","其他"});

    descEdit = new QTextEdit(this);
    descEdit->setPlaceholderText("请输入个人简介。。。。。。");

    agreeCheck = new QCheckBox("同意用户协议",this);

    loginBtn=new QPushButton("登录",this);
    reserBtn=new QPushButton("重置",this);

    //按钮水平布局
    QHBoxLayout *btnLayout = new QHBoxLayout;
    btnLayout->addStretch();
    btnLayout->addWidget(loginBtn);
    btnLayout->addWidget(reserBtn);

    //表单布局
    QFormLayout *formLayout=new QFormLayout;
    formLayout->addRow("用户名：",userEdit);
    formLayout->addRow("密码：",pwdEdit);
    formLayout->addRow("性别：",sexLayout); //添加性别布局
    formLayout->addRow("职业：",jobCombo);
    formLayout->addRow("简介：",descEdit);

    //总布局，垂直布局
    QVBoxLayout *mainLayout=new QVBoxLayout(this);
    mainLayout->addLayout(formLayout);
    mainLayout->addWidget(agreeCheck);
    mainLayout->addLayout(btnLayout);

    QWidget *centralWidget = new QWidget(this);
    centralWidget->setLayout(mainLayout);
    setCentralWidget(centralWidget);


    setLayout(mainLayout);
}

void MainWindow::initSignalSlot(){
    connect(loginBtn,&QPushButton::clicked,this,[=](){
        if(userEdit->text().isEmpty()){
            QMessageBox::warning(this,"提示","用户名不能为空");
            return;
        }
        if(pwdEdit->text().length()<6){
            QMessageBox::warning(this,"提示","密码不能少于6位");
            return;
        }
        if(!agreeCheck->isChecked()){
            QMessageBox::warning(this, "提示", "请先同意用户协议");
            return;
        }
        QString sex=manRadio->isChecked()?"男":"女";
        QString info=QString("用户名：%1\n密码：%2\n性别：%3\n职业：%4\n简介：%5").arg(
                    userEdit->text(),
                    pwdEdit->text(),
                    sex,
                    jobCombo->currentText(),
                    descEdit->toPlainText());
        QMessageBox::information(this,"登录信息",info);
    });

    connect(reserBtn,&QPushButton::clicked,this,[=]{
        userEdit->clear();
        pwdEdit->clear();
        manRadio->setChecked(true);
        jobCombo->setCurrentIndex(0);
        descEdit->clear();
        agreeCheck->setChecked(false);
    });
}

MainWindow::~MainWindow()
{
}

