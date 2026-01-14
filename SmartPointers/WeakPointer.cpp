#include "WeakPointer.h"

WeakPointer::WeakPointer(int age) : SmartPointer(age) {}

void WeakPointer::weak()
{
    std::shared_ptr<SmartPointer> ptr = std::make_shared<SmartPointer>(60);
    std::weak_ptr<SmartPointer> ptr2 = ptr;
    qDebug()<<"weak_ptr() class: " << (*ptr2.lock()).getAge();

    std::shared_ptr<int> sharedValue = std::make_shared<int>(52);
    std::weak_ptr<int> weakValue = sharedValue;
    qDebug()<<"weak_ptr(): " << *weakValue.lock();

    sharedValue.reset(); // önceki nesne silinebilir
}
