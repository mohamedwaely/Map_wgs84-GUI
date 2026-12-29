#ifndef MIDDLEHANDLER_H
#define MIDDLEHANDLER_H

#include <QObject>

#include "txtfilehandler.h"

class MiddleHandler : public QObject
{
    Q_OBJECT
public:
    explicit MiddleHandler(QObject *parent = nullptr);

    static TxtFileHandler *handler;

signals:
};

#endif // MIDDLEHANDLER_H
