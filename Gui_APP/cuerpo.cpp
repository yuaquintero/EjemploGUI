#include "cuerpo.h"

Cuerpo::Cuerpo()
{

}
Cuerpo::Cuerpo(int x, int y, int w, int h)
{
    this->x=x;
    this->y=y;
    this->w=w;
    this->h=h;
    vel=3;
    setPos(x,y);
}

QRectF Cuerpo::boundingRect() const
{
    return QRectF(x,y,w,h);
}

void Cuerpo::paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget)
{
    // painter->setBrush(Qt::green);
    //painter->drawEllipse(boundingRect());

    QPixmap pixmap(":/ave/pajaro.png");
    painter->drawPixmap(boundingRect(),pixmap, pixmap.rect());
}

void Cuerpo::MoverArriba()
{
    y=y-vel;
    setPos(x,y);
}

void Cuerpo::MoverAbajo()
{
    y=y+vel;
    setPos(x,y);
}

void Cuerpo::MoverDerecha()
{
    x=x+vel;
    setPos(x,y);
}

void Cuerpo::MoverIzquierda()
{
    x=x-vel;
    setPos(x,y);
}
