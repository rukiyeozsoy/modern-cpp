#include "STL/Algorithms.h"
#include "SmartPointers/UniquePointer.h"
#include "SmartPointers/SharedPointer.h"
#include "SmartPointers/WeakPointer.h"

#include <QDebug>

int main()
{
    ///// STL
    Algorithms algorithms;

    // find()
    algorithms.find();

    qDebug()<<"++++++++++++++++++++++++++++";

    // find_if()
    algorithms.find_if();

    qDebug()<<"++++++++++++++++++++++++++++";

    // count()
    algorithms.count();

    qDebug()<<"++++++++++++++++++++++++++++";

    // count_if()
    algorithms.count_if();

    qDebug()<<"++++++++++++++++++++++++++++";

    // any_of()
    algorithms.any_of();

    qDebug()<<"++++++++++++++++++++++++++++";

    // all_of()
    algorithms.all_of();

    qDebug()<<"++++++++++++++++++++++++++++";

    // none_of()
    algorithms.none_of();

    qDebug()<<"++++++++++++++++++++++++++++";

    // for_each()
    algorithms.for_each();

    qDebug()<<"++++++++++++++++++++++++++++";

    // transform()
    algorithms.transform();

    qDebug()<<"++++++++++++++++++++++++++++";

    // sort()
    algorithms.sort();

    qDebug()<<"++++++++++++++++++++++++++++";

    // remove()
    algorithms.remove();

    // remove_if()
    algorithms.remove_if();

    qDebug()<<"++++++++++++++++++++++++++++";

    // accumulate()
    algorithms.accumulate();

    qDebug()<<"++++++++++++++++++++++++++++";

    ///// Smart Pointers

    // unique_ptr()
    std::unique_ptr<UniquePointer> unique = std::make_unique<UniquePointer>(0);
    unique->unique();

    qDebug()<<"++++++++++++++++++++++++++++";

    // unique_ptr()
    std::unique_ptr<SharedPointer> shared = std::make_unique<SharedPointer>(0);
    shared->shared();

    qDebug()<<"++++++++++++++++++++++++++++";

    // weak_ptr()
    std::unique_ptr<WeakPointer> weak = std::make_unique<WeakPointer>(0);
    weak->weak();

    qDebug()<<"++++++++++++++++++++++++++++";

    return 0;
}
