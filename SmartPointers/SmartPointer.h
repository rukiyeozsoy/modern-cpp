#ifndef SMARTPOINTER_H
#define SMARTPOINTER_H

#include <iostream>
#include <memory>
#include <QDebug>

class SmartPointer
{
public:
    SmartPointer(int a);

private:
    int age;

public:
    int getAge();
};

#endif // SMARTPOINTER_H
