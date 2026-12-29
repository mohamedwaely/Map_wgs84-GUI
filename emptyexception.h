#ifndef EMPTYEXCEPTION_H
#define EMPTYEXCEPTION_H

#include "fileexception.h"

class EmptyException : public FileException
{
public:
    EmptyException(const QString &path);
    void raise() const override;
    EmptyException *clone() const override;
};

#endif // EMPTYEXCEPTION_H
