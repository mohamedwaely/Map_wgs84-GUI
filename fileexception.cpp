#include "fileexception.h"

FileException::FileException(const QString &path, const QString &message) : path(path), message(message) {


}

void FileException::raise() const
{
    throw *this;
}

FileException *FileException::clone() const
{
    return new FileException(*this);
}

QString FileException::getPath() const
{
    return path;
}

QString FileException::getMessage() const
{
    return message;
}
