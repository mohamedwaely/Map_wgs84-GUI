#ifndef OPENFILEEXCEPTION_H
#define OPENFILEEXCEPTION_H

#include "fileexception.h"

class OpenFileException : public FileException
{
public:
    OpenFileException(const QString &path);
    void raise() const override;
    OpenFileException *clone() const override;
};

#endif // OPENFILEEXCEPTION_H
