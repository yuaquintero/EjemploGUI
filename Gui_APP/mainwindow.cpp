#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_btnIngresar_clicked()
{
    QString nombre=ui->le_nombre->text();

    if(nombre.isEmpty())
    {
        ui->lbl_Mensaje->setText("Por favor ingrese su nombre");
    }
    else
        ui->lbl_Mensaje->setText("Hola "+nombre);
}

