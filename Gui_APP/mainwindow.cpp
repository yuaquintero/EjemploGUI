#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    scene = new QGraphicsScene();
    scene->setSceneRect(0,0,570,410);
    ui->graphicsView->setScene(scene);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::keyPressEvent(QKeyEvent *event)
{
    if(event->key()==Qt::Key_S)
        miCuerpo->MoverAbajo();
    else if(event->key()==Qt::Key_W)
        miCuerpo->MoverArriba();
    else if(event->key()==Qt::Key_D)
        miCuerpo->MoverDerecha();
    else if(event->key()==Qt::Key_A)
        miCuerpo->MoverIzquierda();
}


void MainWindow::on_btnIngresar_clicked()
{

    int x=ui->le_X->text().toInt();
    int y=ui->le_Y->text().toInt();
    miCuerpo= new Cuerpo(x,y,50,50);
    scene->addItem(miCuerpo);
}

