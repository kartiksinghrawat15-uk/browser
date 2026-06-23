/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionIncognito;
    QAction *actionRecent_Activity;
    QAction *actionHistory;
    QAction *actionTroubleshoot;
    QAction *actionAbout_Us;
    QAction *actionContact_Us;
    QAction *actionNew_Window;
    QWidget *centralwidget;
    QLabel *label;
    QLabel *HN;
    QCalendarWidget *calendarWidget;
    QPushButton *PB_3;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *PB_2;
    QPushButton *PB_1;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QLabel *label_2;
    QLabel *label_3;
    QWidget *page_2;
    QLabel *label_4;
    QWidget *page_3;
    QLabel *label_5;
    QLabel *label_6;
    QWidget *page_4;
    QLineEdit *lineEdit;
    QWidget *page_5;
    QLabel *label_7;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QPushButton *pushButton_5;
    QTextEdit *textEdit;
    QPushButton *pushButton_6;
    QMenuBar *menubar;
    QMenu *menuNew_Window;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1039, 601);
        MainWindow->setAutoFillBackground(false);
        MainWindow->setStyleSheet(QString::fromUtf8("QMainWindow    background-color: #f0f0f0;  }"));
        actionIncognito = new QAction(MainWindow);
        actionIncognito->setObjectName("actionIncognito");
        actionIncognito->setCheckable(true);
        actionRecent_Activity = new QAction(MainWindow);
        actionRecent_Activity->setObjectName("actionRecent_Activity");
        actionRecent_Activity->setCheckable(true);
        actionHistory = new QAction(MainWindow);
        actionHistory->setObjectName("actionHistory");
        actionHistory->setCheckable(true);
        actionTroubleshoot = new QAction(MainWindow);
        actionTroubleshoot->setObjectName("actionTroubleshoot");
        actionAbout_Us = new QAction(MainWindow);
        actionAbout_Us->setObjectName("actionAbout_Us");
        actionContact_Us = new QAction(MainWindow);
        actionContact_Us->setObjectName("actionContact_Us");
        actionNew_Window = new QAction(MainWindow);
        actionNew_Window->setObjectName("actionNew_Window");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(280, 80, 241, 61));
        HN = new QLabel(centralwidget);
        HN->setObjectName("HN");
        HN->setGeometry(QRect(450, 70, 271, 81));
        HN->setSizeIncrement(QSize(12, 12));
        HN->setBaseSize(QSize(12, 12));
        QFont font;
        font.setPointSize(26);
        font.setBold(true);
        HN->setFont(font);
        HN->setAlignment(Qt::AlignmentFlag::AlignCenter);
        calendarWidget = new QCalendarWidget(centralwidget);
        calendarWidget->setObjectName("calendarWidget");
        calendarWidget->setGeometry(QRect(10, 10, 321, 261));
        PB_3 = new QPushButton(centralwidget);
        PB_3->setObjectName("PB_3");
        PB_3->setGeometry(QRect(920, 60, 93, 29));
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(820, 20, 195, 31));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        PB_2 = new QPushButton(layoutWidget);
        PB_2->setObjectName("PB_2");

        horizontalLayout_2->addWidget(PB_2);

        PB_1 = new QPushButton(layoutWidget);
        PB_1->setObjectName("PB_1");

        horizontalLayout_2->addWidget(PB_1);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(410, 330, 601, 191));
        page = new QWidget();
        page->setObjectName("page");
        label_2 = new QLabel(page);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(70, 20, 121, 51));
        label_3 = new QLabel(page);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(300, 40, 141, 31));
        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        label_4 = new QLabel(page_2);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(150, 40, 151, 61));
        stackedWidget->addWidget(page_2);
        page_3 = new QWidget();
        page_3->setObjectName("page_3");
        label_5 = new QLabel(page_3);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(50, 40, 241, 61));
        label_6 = new QLabel(page_3);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(60, 120, 211, 61));
        stackedWidget->addWidget(page_3);
        page_4 = new QWidget();
        page_4->setObjectName("page_4");
        lineEdit = new QLineEdit(page_4);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(90, 50, 271, 26));
        stackedWidget->addWidget(page_4);
        page_5 = new QWidget();
        page_5->setObjectName("page_5");
        label_7 = new QLabel(page_5);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(60, 50, 251, 51));
        stackedWidget->addWidget(page_5);
        verticalLayoutWidget = new QWidget(centralwidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(40, 290, 211, 251));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        pushButton = new QPushButton(verticalLayoutWidget);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(verticalLayoutWidget);
        pushButton_2->setObjectName("pushButton_2");

        verticalLayout->addWidget(pushButton_2);

        pushButton_3 = new QPushButton(verticalLayoutWidget);
        pushButton_3->setObjectName("pushButton_3");

        verticalLayout->addWidget(pushButton_3);

        pushButton_4 = new QPushButton(verticalLayoutWidget);
        pushButton_4->setObjectName("pushButton_4");

        verticalLayout->addWidget(pushButton_4);

        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(760, 210, 93, 29));
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(410, 190, 351, 61));
        textEdit->viewport()->setProperty("cursor", QVariant(QCursor(Qt::CursorShape::ArrowCursor)));
        textEdit->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        textEdit->setStyleSheet(QString::fromUtf8("QTextEdit {  text-align: center; }"));
        pushButton_6 = new QPushButton(centralwidget);
        pushButton_6->setObjectName("pushButton_6");
        pushButton_6->setGeometry(QRect(290, 440, 93, 29));
        MainWindow->setCentralWidget(centralwidget);
        stackedWidget->raise();
        label->raise();
        HN->raise();
        calendarWidget->raise();
        PB_3->raise();
        layoutWidget->raise();
        verticalLayoutWidget->raise();
        pushButton_5->raise();
        textEdit->raise();
        pushButton_6->raise();
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1039, 26));
        menuNew_Window = new QMenu(menubar);
        menuNew_Window->setObjectName("menuNew_Window");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuNew_Window->menuAction());
        menuNew_Window->addAction(actionIncognito);
        menuNew_Window->addAction(actionRecent_Activity);
        menuNew_Window->addAction(actionHistory);
        menuNew_Window->addAction(actionTroubleshoot);
        menuNew_Window->addAction(actionAbout_Us);
        menuNew_Window->addAction(actionContact_Us);
        menuNew_Window->addAction(actionNew_Window);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionIncognito->setText(QCoreApplication::translate("MainWindow", "Incognito", nullptr));
        actionRecent_Activity->setText(QCoreApplication::translate("MainWindow", "Recent Activity", nullptr));
        actionHistory->setText(QCoreApplication::translate("MainWindow", "History ", nullptr));
        actionTroubleshoot->setText(QCoreApplication::translate("MainWindow", "Troubleshoot", nullptr));
        actionAbout_Us->setText(QCoreApplication::translate("MainWindow", "About Us", nullptr));
        actionContact_Us->setText(QCoreApplication::translate("MainWindow", "Contact Us", nullptr));
        actionNew_Window->setText(QCoreApplication::translate("MainWindow", "New Window", nullptr));
        label->setText(QString());
        HN->setText(QCoreApplication::translate("MainWindow", "Loginture", nullptr));
        PB_3->setText(QCoreApplication::translate("MainWindow", "About Us", nullptr));
        PB_2->setText(QCoreApplication::translate("MainWindow", "New Login", nullptr));
        PB_1->setText(QCoreApplication::translate("MainWindow", "Account", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Article Page 1", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "28/05/26", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Siuuuuuu", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "BOOM SHAKALAKA!!!!!", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "KR$NA", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "India India", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "WION", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "THE HINDU", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "FIFA", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "REUTERS", nullptr));
        pushButton_5->setText(QCoreApplication::translate("MainWindow", "GO", nullptr));
        textEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Search Here...", nullptr));
        pushButton_6->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        menuNew_Window->setTitle(QCoreApplication::translate("MainWindow", "More Option", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
