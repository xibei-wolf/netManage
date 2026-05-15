/********************************************************************************
** Form generated from reading UI file 'netuserform.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NETUSERFORM_H
#define UI_NETUSERFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_NetUserForm
{
public:
    QLabel *label;
    QLabel *label_2;
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QFormLayout *formLayout;
    QLabel *label_3;
    QLineEdit *nameEdit;
    QLabel *label_4;
    QLineEdit *pwdEdit;
    QGroupBox *groupBox_2;
    QFormLayout *formLayout_2;
    QLabel *label_5;
    QLineEdit *nickNameEdit;
    QLabel *label_6;
    QLineEdit *phoneEdit;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QToolButton *submitButton;

    void setupUi(QWidget *NetUserForm)
    {
        if (NetUserForm->objectName().isEmpty())
            NetUserForm->setObjectName("NetUserForm");
        NetUserForm->setEnabled(true);
        NetUserForm->resize(500, 300);
        NetUserForm->setAutoFillBackground(false);
        label = new QLabel(NetUserForm);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 10, 101, 101));
        label->setPixmap(QPixmap(QString::fromUtf8(":/headers/default.png")));
        label_2 = new QLabel(NetUserForm);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(0, 20, 211, 271));
        label_2->setPixmap(QPixmap(QString::fromUtf8(":/heads/cat3.png")));
        label_2->setScaledContents(true);
        layoutWidget = new QWidget(NetUserForm);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(240, 50, 221, 151));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        groupBox = new QGroupBox(layoutWidget);
        groupBox->setObjectName("groupBox");
        formLayout = new QFormLayout(groupBox);
        formLayout->setObjectName("formLayout");
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");

        formLayout->setWidget(0, QFormLayout::LabelRole, label_3);

        nameEdit = new QLineEdit(groupBox);
        nameEdit->setObjectName("nameEdit");

        formLayout->setWidget(0, QFormLayout::FieldRole, nameEdit);

        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");

        formLayout->setWidget(1, QFormLayout::LabelRole, label_4);

        pwdEdit = new QLineEdit(groupBox);
        pwdEdit->setObjectName("pwdEdit");

        formLayout->setWidget(1, QFormLayout::FieldRole, pwdEdit);


        gridLayout->addWidget(groupBox, 0, 0, 1, 1);

        groupBox_2 = new QGroupBox(layoutWidget);
        groupBox_2->setObjectName("groupBox_2");
        formLayout_2 = new QFormLayout(groupBox_2);
        formLayout_2->setObjectName("formLayout_2");
        label_5 = new QLabel(groupBox_2);
        label_5->setObjectName("label_5");

        formLayout_2->setWidget(0, QFormLayout::LabelRole, label_5);

        nickNameEdit = new QLineEdit(groupBox_2);
        nickNameEdit->setObjectName("nickNameEdit");

        formLayout_2->setWidget(0, QFormLayout::FieldRole, nickNameEdit);

        label_6 = new QLabel(groupBox_2);
        label_6->setObjectName("label_6");

        formLayout_2->setWidget(1, QFormLayout::LabelRole, label_6);

        phoneEdit = new QLineEdit(groupBox_2);
        phoneEdit->setObjectName("phoneEdit");

        formLayout_2->setWidget(1, QFormLayout::FieldRole, phoneEdit);


        gridLayout->addWidget(groupBox_2, 1, 0, 1, 1);

        layoutWidget1 = new QWidget(NetUserForm);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(240, 220, 221, 31));
        horizontalLayout = new QHBoxLayout(layoutWidget1);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer = new QSpacerItem(148, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        submitButton = new QToolButton(layoutWidget1);
        submitButton->setObjectName("submitButton");
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::MailSend));
        submitButton->setIcon(icon);

        horizontalLayout->addWidget(submitButton);


        retranslateUi(NetUserForm);

        QMetaObject::connectSlotsByName(NetUserForm);
    } // setupUi

    void retranslateUi(QWidget *NetUserForm)
    {
        NetUserForm->setWindowTitle(QCoreApplication::translate("NetUserForm", "Form", nullptr));
        label->setText(QString());
        label_2->setText(QString());
        groupBox->setTitle(QCoreApplication::translate("NetUserForm", "\350\264\246\345\217\267\344\270\216\345\217\243\344\273\244", nullptr));
        label_3->setText(QCoreApplication::translate("NetUserForm", "\347\224\250\346\210\267\345\220\215", nullptr));
        label_4->setText(QCoreApplication::translate("NetUserForm", "\345\217\243\344\273\244", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("NetUserForm", "\345\237\272\346\234\254\344\277\241\346\201\257", nullptr));
        label_5->setText(QCoreApplication::translate("NetUserForm", "\347\275\221\345\220\215", nullptr));
        label_6->setText(QCoreApplication::translate("NetUserForm", "\346\211\213\346\234\272\345\217\267", nullptr));
        submitButton->setText(QCoreApplication::translate("NetUserForm", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class NetUserForm: public Ui_NetUserForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NETUSERFORM_H
