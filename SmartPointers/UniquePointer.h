#ifndef UNIQUEPOINTER_H
#define UNIQUEPOINTER_H

#include "SmartPointer.h"

class UniquePointer : public SmartPointer
{
public:
    UniquePointer(int age);

    void unique();
};

#endif // UNIQUEPOINTER_H
