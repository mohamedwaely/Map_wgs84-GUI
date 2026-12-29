#include "notfoundexception.h"

NotFoundException::NotFoundException(const QString &path):FileException(path, QString("Not found path: %1").arg(path)) {}

void NotFoundException::raise() const
{
    throw *this;
}
NotFoundException *NotFoundException::clone() const
{
    return new NotFoundException(*this);
}