#include "viewcoordinates.h"
#include <middlehandler.h>
#include <QPainter>

ViewCoordinates::ViewCoordinates(QWidget *parent)
    : QWidget{parent}
{

    setGeometry(0,0,parent->width()+50,parent->height()+50);
    handler=MiddleHandler::handler;

}


void ViewCoordinates::paintEvent(QPaintEvent *e)
{

    QPainter painter(this);
    QPen pen(Qt::red, 5, Qt::SolidLine, Qt::RoundCap);
    painter.setPen(pen);

    auto wCoordinates = handler->getWidgetCoordinates();

    foreach (auto c, wCoordinates) {

        QPoint point;
        point.setX(c.first);
        point.setY(c.second);

        painter.drawPoint(point);
    }


}
