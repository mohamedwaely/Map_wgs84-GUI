#include "openfileexception.h"

OpenFileException::OpenFileException(const QString &path):FileException(path, QString("Cannot open file at path: %1").arg(path)) {}

void OpenFileException::raise() const
{
    throw *this;
}

OpenFileException *OpenFileException::clone() const
{
    return new OpenFileException(*this);
}
