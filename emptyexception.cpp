#include "emptyexception.h"

EmptyException::EmptyException(const QString &path):FileException(path, QString("Empty Exception for path: %1").arg(path)) {}

void EmptyException::raise() const
{
    throw *this;
}

EmptyException *EmptyException::clone() const
{
    return new EmptyException(*this);
}
