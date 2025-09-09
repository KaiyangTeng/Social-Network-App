/********************************************************************************
** Form generated from reading UI file 'SocialNetworkUI.ui'
**
** Created by: Qt User Interface Compiler version 6.5.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SOCIALNETWORKUI_H
#define UI_SOCIALNETWORKUI_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SocialNetworkUIClass
{
public:
    QWidget *centralWidget;
    QLabel *enterUserName;
    QLineEdit *nameBox;
    QPushButton *confirmButton;
    QLabel *enterUserName_2;
    QLabel *postLabel;
    QLabel *posts;
    QTableWidget *friendTable;
    QLabel *friendList;
    QPushButton *backBotton;
    QPushButton *pathConfirm;
    QLabel *pathLabel;
    QLineEdit *pathBox;
    QTextEdit *pathOutput;
    QTableWidget *suggestTable;
    QLabel *suggestLabel;
    QPushButton *addButton;
    QMenuBar *menuBar;
    QMenu *menuSocial_Network;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *SocialNetworkUIClass)
    {
        if (SocialNetworkUIClass->objectName().isEmpty())
            SocialNetworkUIClass->setObjectName("SocialNetworkUIClass");
        SocialNetworkUIClass->resize(728, 543);
        centralWidget = new QWidget(SocialNetworkUIClass);
        centralWidget->setObjectName("centralWidget");
        enterUserName = new QLabel(centralWidget);
        enterUserName->setObjectName("enterUserName");
        enterUserName->setGeometry(QRect(190, 160, 321, 41));
        QFont font;
        font.setPointSize(12);
        enterUserName->setFont(font);
        nameBox = new QLineEdit(centralWidget);
        nameBox->setObjectName("nameBox");
        nameBox->setGeometry(QRect(190, 210, 321, 41));
        nameBox->setFont(font);
        confirmButton = new QPushButton(centralWidget);
        confirmButton->setObjectName("confirmButton");
        confirmButton->setGeometry(QRect(300, 270, 101, 41));
        enterUserName_2 = new QLabel(centralWidget);
        enterUserName_2->setObjectName("enterUserName_2");
        enterUserName_2->setGeometry(QRect(190, 160, 321, 41));
        enterUserName_2->setFont(font);
        postLabel = new QLabel(centralWidget);
        postLabel->setObjectName("postLabel");
        postLabel->setGeometry(QRect(20, 10, 301, 21));
        postLabel->setFont(font);
        posts = new QLabel(centralWidget);
        posts->setObjectName("posts");
        posts->setGeometry(QRect(20, 40, 681, 151));
        posts->setFont(font);
        friendTable = new QTableWidget(centralWidget);
        friendTable->setObjectName("friendTable");
        friendTable->setGeometry(QRect(20, 250, 256, 201));
        friendList = new QLabel(centralWidget);
        friendList->setObjectName("friendList");
        friendList->setGeometry(QRect(20, 210, 131, 31));
        friendList->setFont(font);
        backBotton = new QPushButton(centralWidget);
        backBotton->setObjectName("backBotton");
        backBotton->setGeometry(QRect(540, 410, 101, 41));
        QFont font1;
        font1.setPointSize(9);
        backBotton->setFont(font1);
        pathConfirm = new QPushButton(centralWidget);
        pathConfirm->setObjectName("pathConfirm");
        pathConfirm->setGeometry(QRect(340, 410, 111, 41));
        pathLabel = new QLabel(centralWidget);
        pathLabel->setObjectName("pathLabel");
        pathLabel->setGeometry(QRect(290, 210, 181, 31));
        pathLabel->setFont(font);
        pathBox = new QLineEdit(centralWidget);
        pathBox->setObjectName("pathBox");
        pathBox->setGeometry(QRect(290, 250, 211, 41));
        pathBox->setFont(font);
        pathOutput = new QTextEdit(centralWidget);
        pathOutput->setObjectName("pathOutput");
        pathOutput->setGeometry(QRect(290, 310, 211, 75));
        suggestTable = new QTableWidget(centralWidget);
        suggestTable->setObjectName("suggestTable");
        suggestTable->setGeometry(QRect(520, 250, 191, 201));
        suggestLabel = new QLabel(centralWidget);
        suggestLabel->setObjectName("suggestLabel");
        suggestLabel->setGeometry(QRect(520, 210, 181, 31));
        suggestLabel->setFont(font);
        addButton = new QPushButton(centralWidget);
        addButton->setObjectName("addButton");
        addButton->setGeometry(QRect(540, 350, 101, 41));
        SocialNetworkUIClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(SocialNetworkUIClass);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 728, 26));
        menuSocial_Network = new QMenu(menuBar);
        menuSocial_Network->setObjectName("menuSocial_Network");
        SocialNetworkUIClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(SocialNetworkUIClass);
        mainToolBar->setObjectName("mainToolBar");
        SocialNetworkUIClass->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(SocialNetworkUIClass);
        statusBar->setObjectName("statusBar");
        SocialNetworkUIClass->setStatusBar(statusBar);

        menuBar->addAction(menuSocial_Network->menuAction());

        retranslateUi(SocialNetworkUIClass);

        QMetaObject::connectSlotsByName(SocialNetworkUIClass);
    } // setupUi

    void retranslateUi(QMainWindow *SocialNetworkUIClass)
    {
        SocialNetworkUIClass->setWindowTitle(QCoreApplication::translate("SocialNetworkUIClass", "SocialNetworkUI", nullptr));
        enterUserName->setText(QCoreApplication::translate("SocialNetworkUIClass", "Please enter your user name here", nullptr));
        confirmButton->setText(QCoreApplication::translate("SocialNetworkUIClass", "Confirm", nullptr));
        enterUserName_2->setText(QCoreApplication::translate("SocialNetworkUIClass", "Invalid Name, please input again", nullptr));
        postLabel->setText(QCoreApplication::translate("SocialNetworkUIClass", "Most recent posts", nullptr));
        posts->setText(QString());
        friendList->setText(QCoreApplication::translate("SocialNetworkUIClass", "Friend List", nullptr));
        backBotton->setText(QCoreApplication::translate("SocialNetworkUIClass", "Back", nullptr));
        pathConfirm->setText(QCoreApplication::translate("SocialNetworkUIClass", "Confirm", nullptr));
        pathLabel->setText(QCoreApplication::translate("SocialNetworkUIClass", "Find shortest Path", nullptr));
        suggestLabel->setText(QCoreApplication::translate("SocialNetworkUIClass", "Suggeted Friends", nullptr));
        addButton->setText(QCoreApplication::translate("SocialNetworkUIClass", "Add friend", nullptr));
        menuSocial_Network->setTitle(QCoreApplication::translate("SocialNetworkUIClass", "Social Network", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SocialNetworkUIClass: public Ui_SocialNetworkUIClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SOCIALNETWORKUI_H
