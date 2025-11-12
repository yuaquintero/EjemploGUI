/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.5.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *btnIngresar;
    QLabel *lbl_bienvenido;
    QGraphicsView *graphicsView;
    QLineEdit *le_X;
    QLabel *label;
    QLineEdit *le_Y;
    QLabel *label_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        btnIngresar = new QPushButton(centralwidget);
        btnIngresar->setObjectName("btnIngresar");
        btnIngresar->setGeometry(QRect(620, 200, 151, 41));
        lbl_bienvenido = new QLabel(centralwidget);
        lbl_bienvenido->setObjectName("lbl_bienvenido");
        lbl_bienvenido->setGeometry(QRect(260, 0, 251, 51));
        QFont font;
        font.setPointSize(29);
        lbl_bienvenido->setFont(font);
        graphicsView = new QGraphicsView(centralwidget);
        graphicsView->setObjectName("graphicsView");
        graphicsView->setGeometry(QRect(30, 60, 572, 412));
        le_X = new QLineEdit(centralwidget);
        le_X->setObjectName("le_X");
        le_X->setGeometry(QRect(700, 110, 51, 22));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(650, 110, 49, 16));
        le_Y = new QLineEdit(centralwidget);
        le_Y->setObjectName("le_Y");
        le_Y->setGeometry(QRect(700, 150, 51, 22));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(650, 150, 49, 16));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Mi ventana", nullptr));
        btnIngresar->setText(QCoreApplication::translate("MainWindow", "Ingresar", nullptr));
        lbl_bienvenido->setText(QCoreApplication::translate("MainWindow", "Bienvenido", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Coord X", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Coord Y", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
