#ifndef SHAREDPOINTER_H
#define SHAREDPOINTER_H

#include "SmartPointer.h"

class SharedPointer : public SmartPointer
{
public:
    SharedPointer(int age);

    void shared();
};

#endif // SHAREDPOINTER_H
