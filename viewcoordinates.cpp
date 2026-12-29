#include "viewcoordinates.h"
#include <QPainter>

ViewCoordinates::ViewCoordinates(QWidget *parent)
    : QWidget{parent}
{

    setGeometry(0,0,parent->width(),parent->height());
    handler=MiddleHandler::handler;

}

void ViewCoordinates::setPoints(const QList<QPointF> &newPoints)
{
    points = newPoints;
    foreach(auto i, points){
        L = qMin(L, i.x());
        R=qMax(R, i.x());

        B=qMin(B, i.y());
        T=qMax(T, i.y());
    }
    update();
}


void ViewCoordinates::paintEvent(QPaintEvent *event)
{

    Q_UNUSED(event);

    QPainter painter(this);
    QPen pen(Qt::red, 5, Qt::SolidLine, Qt::RoundCap);
    painter.setPen(pen);

    double c=(handler->getMapWidth()/(R-L));
    double e=(handler->getMapHeight()/(T-B));

    double d = -c*L;
    double f = -e*B;

    foreach (auto &p, points) {

        double xp = (c*p.x())+d;
        double yp = (e*p.y())+f;

        QPointF np(xp,yp);
        painter.drawPoint(np);
    }


}
