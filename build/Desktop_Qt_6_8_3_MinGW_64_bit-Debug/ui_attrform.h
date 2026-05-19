/********************************************************************************
** Form generated from reading UI file 'attrform.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ATTRFORM_H
#define UI_ATTRFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AttrForm
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_6;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *nameLine;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_9;
    QComboBox *typeChoose;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_3;
    QLineEdit *addrLine;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_4;
    QLineEdit *cityLine;
    QHBoxLayout *horizontalLayout;
    QLabel *label_5;
    QLineEdit *Latitude;
    QLabel *label_6;
    QLineEdit *Longitude;
    QLabel *pixmp;
    QLabel *label_7;
    QToolButton *imageBtn;
    QToolButton *submitBtn;
    QTextEdit *textEdit;

    void setupUi(QWidget *AttrForm)
    {
        if (AttrForm->objectName().isEmpty())
            AttrForm->setObjectName("AttrForm");
        AttrForm->resize(500, 300);
        gridLayout = new QGridLayout(AttrForm);
        gridLayout->setObjectName("gridLayout");
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_2 = new QLabel(AttrForm);
        label_2->setObjectName("label_2");

        horizontalLayout_2->addWidget(label_2);

        nameLine = new QLineEdit(AttrForm);
        nameLine->setObjectName("nameLine");

        horizontalLayout_2->addWidget(nameLine);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_9 = new QLabel(AttrForm);
        label_9->setObjectName("label_9");

        horizontalLayout_3->addWidget(label_9);

        typeChoose = new QComboBox(AttrForm);
        typeChoose->setObjectName("typeChoose");

        horizontalLayout_3->addWidget(typeChoose);

        horizontalLayout_3->setStretch(1, 3);

        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_3 = new QLabel(AttrForm);
        label_3->setObjectName("label_3");

        horizontalLayout_4->addWidget(label_3);

        addrLine = new QLineEdit(AttrForm);
        addrLine->setObjectName("addrLine");

        horizontalLayout_4->addWidget(addrLine);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_4 = new QLabel(AttrForm);
        label_4->setObjectName("label_4");

        horizontalLayout_5->addWidget(label_4);

        cityLine = new QLineEdit(AttrForm);
        cityLine->setObjectName("cityLine");

        horizontalLayout_5->addWidget(cityLine);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label_5 = new QLabel(AttrForm);
        label_5->setObjectName("label_5");

        horizontalLayout->addWidget(label_5);

        Latitude = new QLineEdit(AttrForm);
        Latitude->setObjectName("Latitude");

        horizontalLayout->addWidget(Latitude);

        label_6 = new QLabel(AttrForm);
        label_6->setObjectName("label_6");

        horizontalLayout->addWidget(label_6);

        Longitude = new QLineEdit(AttrForm);
        Longitude->setObjectName("Longitude");

        horizontalLayout->addWidget(Longitude);


        verticalLayout->addLayout(horizontalLayout);


        horizontalLayout_6->addLayout(verticalLayout);

        pixmp = new QLabel(AttrForm);
        pixmp->setObjectName("pixmp");
        pixmp->setMinimumSize(QSize(201, 121));

        horizontalLayout_6->addWidget(pixmp);


        gridLayout->addLayout(horizontalLayout_6, 0, 0, 1, 3);

        label_7 = new QLabel(AttrForm);
        label_7->setObjectName("label_7");

        gridLayout->addWidget(label_7, 1, 0, 1, 1);

        imageBtn = new QToolButton(AttrForm);
        imageBtn->setObjectName("imageBtn");

        gridLayout->addWidget(imageBtn, 1, 1, 1, 1);

        submitBtn = new QToolButton(AttrForm);
        submitBtn->setObjectName("submitBtn");

        gridLayout->addWidget(submitBtn, 1, 2, 1, 1);

        textEdit = new QTextEdit(AttrForm);
        textEdit->setObjectName("textEdit");

        gridLayout->addWidget(textEdit, 2, 0, 1, 3);


        retranslateUi(AttrForm);

        QMetaObject::connectSlotsByName(AttrForm);
    } // setupUi

    void retranslateUi(QWidget *AttrForm)
    {
        AttrForm->setWindowTitle(QCoreApplication::translate("AttrForm", "Form", nullptr));
        label_2->setText(QCoreApplication::translate("AttrForm", "\345\220\215\347\247\260", nullptr));
        label_9->setText(QCoreApplication::translate("AttrForm", "\347\261\273\345\210\253", nullptr));
        label_3->setText(QCoreApplication::translate("AttrForm", "\345\234\260\345\235\200", nullptr));
        label_4->setText(QCoreApplication::translate("AttrForm", "\345\237\216\345\270\202", nullptr));
        label_5->setText(QCoreApplication::translate("AttrForm", "\347\273\217\345\272\246", nullptr));
        Latitude->setText(QString());
        label_6->setText(QCoreApplication::translate("AttrForm", "\347\272\254\345\272\246", nullptr));
        pixmp->setText(QCoreApplication::translate("AttrForm", "TextLabel", nullptr));
        label_7->setText(QCoreApplication::translate("AttrForm", "\347\256\200\344\273\213", nullptr));
        imageBtn->setText(QCoreApplication::translate("AttrForm", "\351\200\211\346\213\251\345\233\276\347\211\207", nullptr));
        submitBtn->setText(QCoreApplication::translate("AttrForm", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AttrForm: public Ui_AttrForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ATTRFORM_H
