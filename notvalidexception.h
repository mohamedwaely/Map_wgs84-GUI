#ifndef NOTVALIDEXCEPTION_H
#define NOTVALIDEXCEPTION_H

#include "fileexception.h"

class NotValidException : public FileException
{
public:
    NotValidException(const QString &path, const int size, QString line);
    NotValidException(const QString &path, const QString dataFile, const double mapWidth, const double mapHeight);
    void raise() const override;
    NotValidException *clone() const override;
};

#endif // NOTVALIDEXCEPTION_H
