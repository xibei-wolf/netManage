#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFile>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    loadStyle();

    //设置QAction菜单项目动作的信号处理
    connect(ui->netmgaction,&QAction::triggered,[=]{
        NetUserMgForm *form = new NetUserMgForm();
        takeCentralWidget();
        setCentralWidget(form);
    });

    connect(ui->addnetaction,&QAction::triggered,[=]{
        NetUserForm *form = new NetUserForm();
        takeCentralWidget();
        setCentralWidget(form);
    });

    connect(ui->typeAction,&QAction::triggered,[=]{
        typeForm* form = new typeForm();
        takeCentralWidget();
        setCentralWidget(form);
    });

    connect(ui->placeAction,&QAction::triggered,[=]{
        AttrForm* form = new AttrForm();
        takeCentralWidget();
        setCentralWidget(form);
    });
}

void MainWindow::loadStyle(){
    QString qssFile = ":/lightblue.css";
    QString qss;
    QFile file(qssFile);

    if (file.open(QFile::ReadOnly)) {
        //用QTextStream读取样式文件不用区分文件编码 带bom也行
        QStringList list;
        QTextStream in(&file);
        //in.setCodec("utf-8");
        while (!in.atEnd()) {
            QString line;
            in >> line;
            list << line;
        }
        file.close();
        qss = list.join("\n");
        QString paletteColor = qss.mid(20, 7);
        qApp->setPalette(QPalette(paletteColor));
        //用时主要在下面这句
        qApp->setStyleSheet(qss);
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}
