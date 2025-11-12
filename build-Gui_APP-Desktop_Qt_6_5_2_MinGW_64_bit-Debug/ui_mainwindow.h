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
    QLineEdit *le_nombre;
    QLabel *lbl_nombre;
    QPushButton *btnIngresar;
    QLabel *lbl_bienvenido;
    QLabel *lbl_Mensaje;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        le_nombre = new QLineEdit(centralwidget);
        le_nombre->setObjectName("le_nombre");
        le_nombre->setGeometry(QRect(180, 190, 191, 41));
        lbl_nombre = new QLabel(centralwidget);
        lbl_nombre->setObjectName("lbl_nombre");
        lbl_nombre->setGeometry(QRect(180, 150, 191, 41));
        QFont font;
        font.setPointSize(14);
        lbl_nombre->setFont(font);
        btnIngresar = new QPushButton(centralwidget);
        btnIngresar->setObjectName("btnIngresar");
        btnIngresar->setGeometry(QRect(380, 190, 151, 41));
        lbl_bienvenido = new QLabel(centralwidget);
        lbl_bienvenido->setObjectName("lbl_bienvenido");
        lbl_bienvenido->setGeometry(QRect(280, 30, 251, 51));
        QFont font1;
        font1.setPointSize(29);
        lbl_bienvenido->setFont(font1);
        lbl_Mensaje = new QLabel(centralwidget);
        lbl_Mensaje->setObjectName("lbl_Mensaje");
        lbl_Mensaje->setGeometry(QRect(310, 300, 181, 31));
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
        lbl_nombre->setText(QCoreApplication::translate("MainWindow", "Ingrese su nombre", nullptr));
        btnIngresar->setText(QCoreApplication::translate("MainWindow", "Ingresar", nullptr));
        lbl_bienvenido->setText(QCoreApplication::translate("MainWindow", "Bienvenido", nullptr));
        lbl_Mensaje->setText(QCoreApplication::translate("MainWindow", ".", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
