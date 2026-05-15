/********************************************************************************
** Form generated from reading UI file 'loggin.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGGIN_H
#define UI_LOGGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_loggin
{
public:
    QGridLayout *gridLayout_4;
    QSpacerItem *horizontalSpacer_3;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout;
    QGridLayout *gridLayout_2;
    QLabel *label;
    QLineEdit *acntEdit;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QLineEdit *pwsEdit;
    QGridLayout *gridLayout_3;
    QPushButton *registButton;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *logButton;
    QSpacerItem *horizontalSpacer_5;
    QSpacerItem *verticalSpacer_2;
    QSpacerItem *horizontalSpacer_4;

    void setupUi(QWidget *loggin)
    {
        if (loggin->objectName().isEmpty())
            loggin->setObjectName("loggin");
        loggin->resize(329, 165);
        gridLayout_4 = new QGridLayout(loggin);
        gridLayout_4->setObjectName("gridLayout_4");
        horizontalSpacer_3 = new QSpacerItem(260, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_4->addItem(horizontalSpacer_3, 0, 1, 1, 1);

        verticalSpacer = new QSpacerItem(20, 96, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_4->addItem(verticalSpacer, 1, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        label = new QLabel(loggin);
        label->setObjectName("label");
        QFont font;
        font.setPointSize(13);
        label->setFont(font);

        gridLayout_2->addWidget(label, 0, 0, 1, 1);

        acntEdit = new QLineEdit(loggin);
        acntEdit->setObjectName("acntEdit");
        acntEdit->setEnabled(true);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(acntEdit->sizePolicy().hasHeightForWidth());
        acntEdit->setSizePolicy(sizePolicy);
        acntEdit->setMaximumSize(QSize(16777215, 16777215));

        gridLayout_2->addWidget(acntEdit, 0, 1, 1, 1);


        verticalLayout->addLayout(gridLayout_2);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label_2 = new QLabel(loggin);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        gridLayout->addWidget(label_2, 0, 0, 1, 1);

        pwsEdit = new QLineEdit(loggin);
        pwsEdit->setObjectName("pwsEdit");
        sizePolicy.setHeightForWidth(pwsEdit->sizePolicy().hasHeightForWidth());
        pwsEdit->setSizePolicy(sizePolicy);
        pwsEdit->setMaximumSize(QSize(16777215, 16777215));
        pwsEdit->setEchoMode(QLineEdit::EchoMode::Password);

        gridLayout->addWidget(pwsEdit, 0, 1, 1, 1);


        verticalLayout->addLayout(gridLayout);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        registButton = new QPushButton(loggin);
        registButton->setObjectName("registButton");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(registButton->sizePolicy().hasHeightForWidth());
        registButton->setSizePolicy(sizePolicy1);
        registButton->setMaximumSize(QSize(16777215, 16777215));
        registButton->setFont(font);

        gridLayout_3->addWidget(registButton, 0, 1, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_3->addItem(horizontalSpacer_2, 0, 0, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_3->addItem(horizontalSpacer, 0, 2, 1, 1);

        logButton = new QPushButton(loggin);
        logButton->setObjectName("logButton");
        sizePolicy1.setHeightForWidth(logButton->sizePolicy().hasHeightForWidth());
        logButton->setSizePolicy(sizePolicy1);
        logButton->setMaximumSize(QSize(16777215, 16777215));
        logButton->setFont(font);

        gridLayout_3->addWidget(logButton, 0, 4, 1, 1);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_3->addItem(horizontalSpacer_5, 0, 5, 1, 1);


        verticalLayout->addLayout(gridLayout_3);


        gridLayout_4->addLayout(verticalLayout, 1, 1, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 96, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_4->addItem(verticalSpacer_2, 1, 2, 1, 1);

        horizontalSpacer_4 = new QSpacerItem(260, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_4->addItem(horizontalSpacer_4, 2, 1, 1, 1);


        retranslateUi(loggin);

        QMetaObject::connectSlotsByName(loggin);
    } // setupUi

    void retranslateUi(QWidget *loggin)
    {
        loggin->setWindowTitle(QCoreApplication::translate("loggin", "Form", nullptr));
        label->setText(QCoreApplication::translate("loggin", "\350\264\246\345\217\267", nullptr));
        label_2->setText(QCoreApplication::translate("loggin", "\345\257\206\347\240\201", nullptr));
        registButton->setText(QCoreApplication::translate("loggin", "\346\263\250\345\206\214", nullptr));
        logButton->setText(QCoreApplication::translate("loggin", "\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class loggin: public Ui_loggin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGGIN_H
