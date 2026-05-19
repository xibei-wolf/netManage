/********************************************************************************
** Form generated from reading UI file 'netusermgform.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NETUSERMGFORM_H
#define UI_NETUSERMGFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>
#include <tableform.h>

QT_BEGIN_NAMESPACE

class Ui_NetUserMgForm
{
public:
    QGridLayout *gridLayout;
    QTableWidget *tableWidget;
    QWidget *pagewidget;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QLabel *totaltabel;
    QSpacerItem *horizontalSpacer;
    QFrame *line;
    tableForm *btnwidget;
    QSpacerItem *horizontalSpacer_2;
    QLabel *curinfotabel;
    QLabel *label;
    QLineEdit *edit_search;
    QToolButton *btn_reset;
    QToolButton *btn_search;

    void setupUi(QWidget *NetUserMgForm)
    {
        if (NetUserMgForm->objectName().isEmpty())
            NetUserMgForm->setObjectName("NetUserMgForm");
        NetUserMgForm->resize(500, 300);
        gridLayout = new QGridLayout(NetUserMgForm);
        gridLayout->setObjectName("gridLayout");
        tableWidget = new QTableWidget(NetUserMgForm);
        if (tableWidget->columnCount() < 6)
            tableWidget->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        tableWidget->setObjectName("tableWidget");

        gridLayout->addWidget(tableWidget, 1, 0, 1, 5);

        pagewidget = new QWidget(NetUserMgForm);
        pagewidget->setObjectName("pagewidget");
        horizontalLayout = new QHBoxLayout(pagewidget);
        horizontalLayout->setObjectName("horizontalLayout");
        label_2 = new QLabel(pagewidget);
        label_2->setObjectName("label_2");

        horizontalLayout->addWidget(label_2);

        totaltabel = new QLabel(pagewidget);
        totaltabel->setObjectName("totaltabel");

        horizontalLayout->addWidget(totaltabel);

        horizontalSpacer = new QSpacerItem(40, 8, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        line = new QFrame(pagewidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line);

        btnwidget = new tableForm(pagewidget);
        btnwidget->setObjectName("btnwidget");

        horizontalLayout->addWidget(btnwidget);

        horizontalSpacer_2 = new QSpacerItem(40, 8, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        curinfotabel = new QLabel(pagewidget);
        curinfotabel->setObjectName("curinfotabel");

        horizontalLayout->addWidget(curinfotabel);


        gridLayout->addWidget(pagewidget, 3, 0, 1, 5);

        label = new QLabel(NetUserMgForm);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 1);

        edit_search = new QLineEdit(NetUserMgForm);
        edit_search->setObjectName("edit_search");

        gridLayout->addWidget(edit_search, 0, 1, 1, 1);

        btn_reset = new QToolButton(NetUserMgForm);
        btn_reset->setObjectName("btn_reset");
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::ApplicationExit));
        btn_reset->setIcon(icon);

        gridLayout->addWidget(btn_reset, 0, 3, 1, 1);

        btn_search = new QToolButton(NetUserMgForm);
        btn_search->setObjectName("btn_search");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/ic_search.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_search->setIcon(icon1);

        gridLayout->addWidget(btn_search, 0, 2, 1, 1);


        retranslateUi(NetUserMgForm);

        QMetaObject::connectSlotsByName(NetUserMgForm);
    } // setupUi

    void retranslateUi(QWidget *NetUserMgForm)
    {
        NetUserMgForm->setWindowTitle(QCoreApplication::translate("NetUserMgForm", "Form", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("NetUserMgForm", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("NetUserMgForm", "\347\224\250\346\210\267\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("NetUserMgForm", "\347\275\221\347\272\242\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("NetUserMgForm", "\346\211\213\346\234\272\345\217\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("NetUserMgForm", "\345\233\276\345\203\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("NetUserMgForm", "\346\223\215\344\275\234", nullptr));
        label_2->setText(QCoreApplication::translate("NetUserMgForm", "\346\200\273\346\225\260\357\274\232", nullptr));
        totaltabel->setText(QCoreApplication::translate("NetUserMgForm", "TextLabel", nullptr));
        curinfotabel->setText(QCoreApplication::translate("NetUserMgForm", "TextLabel", nullptr));
        label->setText(QCoreApplication::translate("NetUserMgForm", "\346\220\234\347\264\242\345\205\263\351\224\256\345\255\227", nullptr));
        btn_reset->setText(QCoreApplication::translate("NetUserMgForm", "...", nullptr));
        btn_search->setText(QCoreApplication::translate("NetUserMgForm", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class NetUserMgForm: public Ui_NetUserMgForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NETUSERMGFORM_H
