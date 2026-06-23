/********************************************************************************
** Form generated from reading UI file 'aboutus.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ABOUTUS_H
#define UI_ABOUTUS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>

QT_BEGIN_NAMESPACE

class Ui_ABoutus
{
public:

    void setupUi(QDialog *ABoutus)
    {
        if (ABoutus->objectName().isEmpty())
            ABoutus->setObjectName("ABoutus");
        ABoutus->resize(689, 423);

        retranslateUi(ABoutus);

        QMetaObject::connectSlotsByName(ABoutus);
    } // setupUi

    void retranslateUi(QDialog *ABoutus)
    {
        ABoutus->setWindowTitle(QCoreApplication::translate("ABoutus", "Dialog", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ABoutus: public Ui_ABoutus {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ABOUTUS_H
