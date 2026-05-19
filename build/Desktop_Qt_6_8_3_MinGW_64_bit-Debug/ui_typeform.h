/********************************************************************************
** Form generated from reading UI file 'typeform.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TYPEFORM_H
#define UI_TYPEFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_typeForm
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLineEdit *newtypeEdit;
    QLabel *label_2;
    QListWidget *typeListWidget;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QLabel *label_3;
    QToolButton *delBtn;

    void setupUi(QWidget *typeForm)
    {
        if (typeForm->objectName().isEmpty())
            typeForm->setObjectName("typeForm");
        typeForm->resize(500, 300);
        verticalLayout = new QVBoxLayout(typeForm);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(typeForm);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        newtypeEdit = new QLineEdit(typeForm);
        newtypeEdit->setObjectName("newtypeEdit");

        verticalLayout->addWidget(newtypeEdit);

        label_2 = new QLabel(typeForm);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        typeListWidget = new QListWidget(typeForm);
        typeListWidget->setObjectName("typeListWidget");
        typeListWidget->setDefaultDropAction(Qt::DropAction::CopyAction);
        typeListWidget->setSelectionMode(QAbstractItemView::SelectionMode::MultiSelection);

        verticalLayout->addWidget(typeListWidget);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        label_3 = new QLabel(typeForm);
        label_3->setObjectName("label_3");

        horizontalLayout->addWidget(label_3);

        delBtn = new QToolButton(typeForm);
        delBtn->setObjectName("delBtn");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/delete.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        delBtn->setIcon(icon);

        horizontalLayout->addWidget(delBtn);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(typeForm);

        QMetaObject::connectSlotsByName(typeForm);
    } // setupUi

    void retranslateUi(QWidget *typeForm)
    {
        typeForm->setWindowTitle(QCoreApplication::translate("typeForm", "Form", nullptr));
        label->setText(QCoreApplication::translate("typeForm", "\346\226\260\345\273\272\347\261\273\345\210\253", nullptr));
        label_2->setText(QCoreApplication::translate("typeForm", "\345\267\262\345\255\230\345\234\250\347\261\273\345\210\253", nullptr));
        label_3->setText(QCoreApplication::translate("typeForm", "\345\210\240\351\231\244\345\267\262\351\200\211", nullptr));
        delBtn->setText(QCoreApplication::translate("typeForm", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class typeForm: public Ui_typeForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TYPEFORM_H
