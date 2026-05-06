/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>
#include <pictruebutton.h>
#include "pictrueview.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindowClass
{
public:
    QWidget *centralWidget;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *previousBtn;
    PictrueView *graphicsView;
    QPushButton *nextBtn;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_4;
    PictrueButton *picBtn0;
    PictrueButton *picBtn1;
    PictrueButton *picBtn2;
    PictrueButton *picBtn3;
    PictrueButton *picBtn4;
    PictrueButton *picBtn5;
    PictrueButton *picBtn6;
    PictrueButton *picBtn7;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *goBtn;
    QMenuBar *menuBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindowClass)
    {
        if (MainWindowClass->objectName().isEmpty())
            MainWindowClass->setObjectName(QString::fromUtf8("MainWindowClass"));
        MainWindowClass->resize(765, 488);
        centralWidget = new QWidget(MainWindowClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        gridLayout = new QGridLayout(centralWidget);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        previousBtn = new QPushButton(centralWidget);
        previousBtn->setObjectName(QString::fromUtf8("previousBtn"));

        horizontalLayout->addWidget(previousBtn);

        graphicsView = new PictrueView(centralWidget);
        graphicsView->setObjectName(QString::fromUtf8("graphicsView"));

        horizontalLayout->addWidget(graphicsView);

        nextBtn = new QPushButton(centralWidget);
        nextBtn->setObjectName(QString::fromUtf8("nextBtn"));

        horizontalLayout->addWidget(nextBtn);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);

        picBtn0 = new PictrueButton(centralWidget);
        picBtn0->setObjectName(QString::fromUtf8("picBtn0"));

        horizontalLayout_3->addWidget(picBtn0);

        picBtn1 = new PictrueButton(centralWidget);
        picBtn1->setObjectName(QString::fromUtf8("picBtn1"));

        horizontalLayout_3->addWidget(picBtn1);

        picBtn2 = new PictrueButton(centralWidget);
        picBtn2->setObjectName(QString::fromUtf8("picBtn2"));

        horizontalLayout_3->addWidget(picBtn2);

        picBtn3 = new PictrueButton(centralWidget);
        picBtn3->setObjectName(QString::fromUtf8("picBtn3"));

        horizontalLayout_3->addWidget(picBtn3);

        picBtn4 = new PictrueButton(centralWidget);
        picBtn4->setObjectName(QString::fromUtf8("picBtn4"));

        horizontalLayout_3->addWidget(picBtn4);

        picBtn5 = new PictrueButton(centralWidget);
        picBtn5->setObjectName(QString::fromUtf8("picBtn5"));

        horizontalLayout_3->addWidget(picBtn5);

        picBtn6 = new PictrueButton(centralWidget);
        picBtn6->setObjectName(QString::fromUtf8("picBtn6"));

        horizontalLayout_3->addWidget(picBtn6);

        picBtn7 = new PictrueButton(centralWidget);
        picBtn7->setObjectName(QString::fromUtf8("picBtn7"));

        horizontalLayout_3->addWidget(picBtn7);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);


        gridLayout->addLayout(horizontalLayout_3, 1, 0, 1, 1);

        goBtn = new QPushButton(centralWidget);
        goBtn->setObjectName(QString::fromUtf8("goBtn"));

        gridLayout->addWidget(goBtn, 2, 0, 1, 1);

        MainWindowClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindowClass);
        menuBar->setObjectName(QString::fromUtf8("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 765, 26));
        MainWindowClass->setMenuBar(menuBar);
        statusBar = new QStatusBar(MainWindowClass);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        MainWindowClass->setStatusBar(statusBar);

        retranslateUi(MainWindowClass);

        QMetaObject::connectSlotsByName(MainWindowClass);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindowClass)
    {
        MainWindowClass->setWindowTitle(QCoreApplication::translate("MainWindowClass", "MainWindow", nullptr));
        previousBtn->setText(QCoreApplication::translate("MainWindowClass", "previous", nullptr));
        nextBtn->setText(QCoreApplication::translate("MainWindowClass", "next", nullptr));
        goBtn->setText(QCoreApplication::translate("MainWindowClass", "go", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindowClass: public Ui_MainWindowClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
