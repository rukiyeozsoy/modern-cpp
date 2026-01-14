#ifndef WEAKPOINTER_H
#define WEAKPOINTER_H

#include "SmartPointer.h"

class WeakPointer : public SmartPointer
{
public:
    WeakPointer(int age);

    void weak();
};

#endif // WEAKPOINTER_H
