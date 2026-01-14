#include "SharedPointer.h"

using namespace std;

SharedPointer::SharedPointer(int age) : SmartPointer(age)  {}

void SharedPointer::shared()
{
    std::shared_ptr<SmartPointer> ptr = std::make_shared<SmartPointer>(20);

    qDebug()<<"shared_ptr() class: " << ptr->getAge();

    /////

    std::shared_ptr<int> value = std::make_shared<int>(15); // kopyalanabilir
    std::shared_ptr<int> value2 = value;

    qDebug()<<"shared_ptr(): " << *value << *value2;

    /////

    auto value3 =  make_shared<int>(45); // auto ile tanımlanabilir
    auto value4 = value3;

    qDebug()<<"shared_ptr() auto: " << *value3 << *value4;
}
