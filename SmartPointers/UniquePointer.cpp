#include "UniquePointer.h"

using namespace std;

UniquePointer::UniquePointer(int age) : SmartPointer(age){

}

void UniquePointer::unique()
{
    std::unique_ptr<SmartPointer> ptr = make_unique<SmartPointer>(80);

    qDebug()<<"unique_ptr() class: " << ptr->getAge();

    std::unique_ptr<int> value = make_unique<int>(50);
    // *value = 10; // bu şekilde de değer verilebilir

    //std::unique_ptr<int> value3 = value; // Böyle bir kullanım yok benzersizdir kopyalanamaz

    std::unique_ptr<int> value2 = std::move(value);
    qDebug()<<"unique_ptr(): "  << *value2; // *value = nulptr

}
