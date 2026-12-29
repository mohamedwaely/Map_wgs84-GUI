#include "notvalidexception.h"

NotValidException::NotValidException(const QString &path, const int size, QString line) : FileException(path, QString("Not Valid Egypt file data: size %1, line: %2").arg(size).arg(line)) {}
NotValidException::NotValidException(const QString &path, const QString dataFile, const double mapWidth, const double mapHeight)
    :FileException(path, QString("Not Valid config file data: %1, %2, %3").arg(dataFile).arg(mapWidth).arg(mapHeight)){}

void NotValidException::raise() const
{
    throw *this;
}

NotValidException *NotValidException::clone() const
{
    return new NotValidException(*this);
}
