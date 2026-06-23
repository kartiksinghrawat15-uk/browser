/********************************************************************************
** Form generated from reading UI file 'newlogin.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NEWLOGIN_H
#define UI_NEWLOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_newlogin
{
public:
    QLabel *label_6;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_9;
    QLabel *label;
    QLabel *label_10;
    QLabel *label_4;
    QLabel *label_8;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *lineEdit;
    QLineEdit *lineEdit_3;
    QLineEdit *lineEdit_2;
    QCheckBox *checkBox;
    QLineEdit *lineEdit_5;
    QSpinBox *spinBox;
    QLineEdit *lineEdit_4;
    QPushButton *PB_7;

    void setupUi(QDialog *newlogin)
    {
        if (newlogin->objectName().isEmpty())
            newlogin->setObjectName("newlogin");
        newlogin->resize(731, 556);
        label_6 = new QLabel(newlogin);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(100, 300, 63, 20));
        verticalLayoutWidget = new QWidget(newlogin);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(130, 20, 181, 391));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(verticalLayoutWidget);
        label_2->setObjectName("label_2");
        QFont font;
        font.setPointSize(10);
        label_2->setFont(font);

        verticalLayout->addWidget(label_2);

        label_3 = new QLabel(verticalLayoutWidget);
        label_3->setObjectName("label_3");
        label_3->setFont(font);

        verticalLayout->addWidget(label_3);

        label_9 = new QLabel(verticalLayoutWidget);
        label_9->setObjectName("label_9");
        label_9->setFont(font);

        verticalLayout->addWidget(label_9);

        label = new QLabel(verticalLayoutWidget);
        label->setObjectName("label");
        label->setFont(font);

        verticalLayout->addWidget(label);

        label_10 = new QLabel(verticalLayoutWidget);
        label_10->setObjectName("label_10");
        label_10->setFont(font);

        verticalLayout->addWidget(label_10);

        label_4 = new QLabel(verticalLayoutWidget);
        label_4->setObjectName("label_4");
        label_4->setFont(font);

        verticalLayout->addWidget(label_4);

        label_8 = new QLabel(verticalLayoutWidget);
        label_8->setObjectName("label_8");
        label_8->setFont(font);

        verticalLayout->addWidget(label_8);

        verticalLayoutWidget_2 = new QWidget(newlogin);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(370, 20, 280, 391));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        lineEdit = new QLineEdit(verticalLayoutWidget_2);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setMaxLength(20);

        verticalLayout_2->addWidget(lineEdit);

        lineEdit_3 = new QLineEdit(verticalLayoutWidget_2);
        lineEdit_3->setObjectName("lineEdit_3");
        lineEdit_3->setMaxLength(8);
        lineEdit_3->setEchoMode(QLineEdit::EchoMode::Password);

        verticalLayout_2->addWidget(lineEdit_3);

        lineEdit_2 = new QLineEdit(verticalLayoutWidget_2);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setMaxLength(8);
        lineEdit_2->setEchoMode(QLineEdit::EchoMode::Password);

        verticalLayout_2->addWidget(lineEdit_2);

        checkBox = new QCheckBox(verticalLayoutWidget_2);
        checkBox->setObjectName("checkBox");

        verticalLayout_2->addWidget(checkBox);

        lineEdit_5 = new QLineEdit(verticalLayoutWidget_2);
        lineEdit_5->setObjectName("lineEdit_5");

        verticalLayout_2->addWidget(lineEdit_5);

        spinBox = new QSpinBox(verticalLayoutWidget_2);
        spinBox->setObjectName("spinBox");
        spinBox->setDisplayIntegerBase(10);

        verticalLayout_2->addWidget(spinBox);

        lineEdit_4 = new QLineEdit(verticalLayoutWidget_2);
        lineEdit_4->setObjectName("lineEdit_4");

        verticalLayout_2->addWidget(lineEdit_4);

        PB_7 = new QPushButton(newlogin);
        PB_7->setObjectName("PB_7");
        PB_7->setGeometry(QRect(290, 450, 111, 61));
        QFont font1;
        font1.setPointSize(15);
        font1.setBold(true);
        PB_7->setFont(font1);
#if QT_CONFIG(shortcut)
        label_2->setBuddy(lineEdit);
        label_3->setBuddy(lineEdit_3);
        label_9->setBuddy(lineEdit_2);
        label->setBuddy(checkBox);
        label_10->setBuddy(lineEdit_5);
        label_4->setBuddy(spinBox);
        label_8->setBuddy(lineEdit_4);
#endif // QT_CONFIG(shortcut)

        retranslateUi(newlogin);

        QMetaObject::connectSlotsByName(newlogin);
    } // setupUi

    void retranslateUi(QDialog *newlogin)
    {
        newlogin->setWindowTitle(QCoreApplication::translate("newlogin", "Dialog", nullptr));
        label_6->setText(QString());
        label_2->setText(QCoreApplication::translate("newlogin", "UserName", nullptr));
        label_3->setText(QCoreApplication::translate("newlogin", "Password", nullptr));
        label_9->setText(QCoreApplication::translate("newlogin", "RePassword", nullptr));
        label->setText(QCoreApplication::translate("newlogin", "Save Password ", nullptr));
        label_10->setText(QCoreApplication::translate("newlogin", "Gender", nullptr));
        label_4->setText(QCoreApplication::translate("newlogin", "Age", nullptr));
        label_8->setText(QCoreApplication::translate("newlogin", "Email", nullptr));
        lineEdit->setPlaceholderText(QString());
        checkBox->setText(QCoreApplication::translate("newlogin", "Remember Me", nullptr));
        PB_7->setText(QCoreApplication::translate("newlogin", "Login", nullptr));
    } // retranslateUi

};

namespace Ui {
    class newlogin: public Ui_newlogin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NEWLOGIN_H
