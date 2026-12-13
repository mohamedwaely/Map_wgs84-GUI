#include "middlehandler.h"

TxtFileHandler* MiddleHandler::handler=nullptr;

MiddleHandler::MiddleHandler(QObject *parent)
    : QObject{parent}
{

    if (!handler) {
        handler = new TxtFileHandler();
        handler->readCoordinates();
        handler->setWgsCoordinates();
        handler->setWidgetCoordinate();
    }
}
