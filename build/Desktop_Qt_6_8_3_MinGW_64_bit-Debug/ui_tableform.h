/********************************************************************************
** Form generated from reading UI file 'tableform.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TABLEFORM_H
#define UI_TABLEFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_tableForm
{
public:
    QHBoxLayout *horizontalLayout_2;
    QToolButton *startbtn;
    QToolButton *upbtn;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *btnlist;
    QSpacerItem *horizontalSpacer_2;
    QToolButton *downbtn;
    QToolButton *endbtn;

    void setupUi(QWidget *tableForm)
    {
        if (tableForm->objectName().isEmpty())
            tableForm->setObjectName("tableForm");
        tableForm->resize(355, 30);
        horizontalLayout_2 = new QHBoxLayout(tableForm);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        startbtn = new QToolButton(tableForm);
        startbtn->setObjectName("startbtn");

        horizontalLayout_2->addWidget(startbtn);

        upbtn = new QToolButton(tableForm);
        upbtn->setObjectName("upbtn");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/before.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        upbtn->setIcon(icon);

        horizontalLayout_2->addWidget(upbtn);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        btnlist = new QHBoxLayout();
        btnlist->setObjectName("btnlist");

        horizontalLayout_3->addLayout(btnlist);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        horizontalLayout_2->addLayout(horizontalLayout_3);

        downbtn = new QToolButton(tableForm);
        downbtn->setObjectName("downbtn");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/next.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        downbtn->setIcon(icon1);

        horizontalLayout_2->addWidget(downbtn);

        endbtn = new QToolButton(tableForm);
        endbtn->setObjectName("endbtn");

        horizontalLayout_2->addWidget(endbtn);


        retranslateUi(tableForm);

        QMetaObject::connectSlotsByName(tableForm);
    } // setupUi

    void retranslateUi(QWidget *tableForm)
    {
        tableForm->setWindowTitle(QCoreApplication::translate("tableForm", "Form", nullptr));
        startbtn->setText(QCoreApplication::translate("tableForm", "start", nullptr));
        upbtn->setText(QCoreApplication::translate("tableForm", "...", nullptr));
        downbtn->setText(QCoreApplication::translate("tableForm", "...", nullptr));
        endbtn->setText(QCoreApplication::translate("tableForm", "end", nullptr));
    } // retranslateUi

};

namespace Ui {
    class tableForm: public Ui_tableForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TABLEFORM_H
