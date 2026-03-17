#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QWidget>
class QLineEdit;
class QRadioButton;
class QCheckBox;
class QComboBox;
class QTextEdit;
class QPushButton;
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private:
    QLineEdit *userEdit;
    QLineEdit *pwdEdit;
    QRadioButton *manRadio;
    QRadioButton *womanRadio;
    QCheckBox *agreeCheck;
    QComboBox *jobCombo;
    QTextEdit *descEdit;
    QPushButton *loginBtn;
    QPushButton *reserBtn;
    void initUI();
    void initSignalSlot();

};

#endif // MAINWINDOW_H
