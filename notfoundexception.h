#ifndef NOTFOUNDEXCEPTION_H
#define NOTFOUNDEXCEPTION_H

#include "fileexception.h"

class NotFoundException : public FileException
{
public:
    NotFoundException(const QString &path);

    void raise() const override;
    NotFoundException *clone() const override;
};

#endif // NOTFOUNDEXCEPTION_H
