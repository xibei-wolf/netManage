/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *addnetaction;
    QAction *apply;
    QAction *exit;
    QAction *netmgaction;
    QAction *typeAction;
    QAction *placeAction;
    QAction *actionlist;
    QWidget *centralwidget;
    QMenuBar *menubar;
    QMenu *menu;
    QMenu *cartmenu;
    QMenu *servicemenu;
    QMenu *aboutmenu;
    QStatusBar *statusbar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(600, 450);
        MainWindow->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextBesideIcon);
        addnetaction = new QAction(MainWindow);
        addnetaction->setObjectName("addnetaction");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icons/ic_assignment.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        addnetaction->setIcon(icon);
        QFont font;
        font.setPointSize(10);
        addnetaction->setFont(font);
        addnetaction->setIconVisibleInMenu(true);
        apply = new QAction(MainWindow);
        apply->setObjectName("apply");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icons/ic_apply.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        apply->setIcon(icon1);
        exit = new QAction(MainWindow);
        exit->setObjectName("exit");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icons/ic_exit.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        exit->setIcon(icon2);
        netmgaction = new QAction(MainWindow);
        netmgaction->setObjectName("netmgaction");
        typeAction = new QAction(MainWindow);
        typeAction->setObjectName("typeAction");
        placeAction = new QAction(MainWindow);
        placeAction->setObjectName("placeAction");
        actionlist = new QAction(MainWindow);
        actionlist->setObjectName("actionlist");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 600, 18));
        menu = new QMenu(menubar);
        menu->setObjectName("menu");
        cartmenu = new QMenu(menubar);
        cartmenu->setObjectName("cartmenu");
        servicemenu = new QMenu(menubar);
        servicemenu->setObjectName("servicemenu");
        aboutmenu = new QMenu(menubar);
        aboutmenu->setObjectName("aboutmenu");
        aboutmenu->setTearOffEnabled(false);
        aboutmenu->setSeparatorsCollapsible(false);
        aboutmenu->setToolTipsVisible(false);
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName("toolBar");
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, toolBar);

        menubar->addAction(menu->menuAction());
        menubar->addAction(cartmenu->menuAction());
        menubar->addAction(servicemenu->menuAction());
        menubar->addAction(aboutmenu->menuAction());
        menu->addAction(addnetaction);
        menu->addAction(netmgaction);
        menu->addAction(apply);
        menu->addSeparator();
        menu->addAction(exit);
        cartmenu->addAction(typeAction);
        cartmenu->addAction(placeAction);
        cartmenu->addSeparator();
        cartmenu->addAction(actionlist);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        addnetaction->setText(QCoreApplication::translate("MainWindow", "\346\267\273\345\212\240\347\275\221\347\272\242", nullptr));
        apply->setText(QCoreApplication::translate("MainWindow", "\345\205\245\351\251\273\347\224\263\350\257\267\347\256\241\347\220\206", nullptr));
        exit->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272", nullptr));
        netmgaction->setText(QCoreApplication::translate("MainWindow", "\347\275\221\347\272\242\347\256\241\347\220\206", nullptr));
        typeAction->setText(QCoreApplication::translate("MainWindow", "\347\261\273\345\210\253\347\256\241\347\220\206", nullptr));
        placeAction->setText(QCoreApplication::translate("MainWindow", "\346\226\260\345\242\236\346\211\223\345\215\241\345\234\260", nullptr));
#if QT_CONFIG(tooltip)
        placeAction->setToolTip(QCoreApplication::translate("MainWindow", "\346\211\223\345\215\241\345\234\260\347\256\241\347\220\206", nullptr));
#endif // QT_CONFIG(tooltip)
        actionlist->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\215\241\345\234\260\345\210\227\350\241\250", nullptr));
        menu->setTitle(QCoreApplication::translate("MainWindow", "\347\275\221\347\272\242\345\205\245\351\251\273", nullptr));
        cartmenu->setTitle(QCoreApplication::translate("MainWindow", "\346\211\223\345\215\241\347\256\241\347\220\206", nullptr));
        servicemenu->setTitle(QCoreApplication::translate("MainWindow", "\346\234\215\345\212\241", nullptr));
        aboutmenu->setTitle(QCoreApplication::translate("MainWindow", "\345\205\263\344\272\216", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
