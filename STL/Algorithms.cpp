#include "Algorithms.h"

Algorithms::Algorithms() {}

void Algorithms::find()
{
    auto it = std::find(v.begin(),v.end(),5);

    if (it != v.end()) {
        qDebug()<<"find() index:" << std::distance(v.begin(), it);
    }
    else {
        qDebug()<<"Bulunamadı";
    }
}

void Algorithms::find_if()
{
    auto it = std::find_if(v.begin(),v.end() , [](int x){
        return x % 2 == 0;
    });

    if(it != v.end()){
        qDebug()<<"find_if() index:" << std::distance(v.begin(), it) << "Değer:" << *it;
    }
    else {
        qDebug()<<"Bulunamadı";
    }
}

void Algorithms::count()
{
    int count = std::count(v.begin(), v.end(), 5);

    qDebug()<<"count() sayısı:" << count;
}

void Algorithms::count_if()
{
    int count = std::count_if(v.begin(), v.end(), [](int x){
        return x<0;
    });

     qDebug()<<"count_if() sayısı:" << count;
}

void Algorithms::any_of()
{
    bool value = std::any_of(v.begin(),v.end(), [](int x){
        return x<0;
    });

    qDebug()<<"any_of() bool:" << value;
}

void Algorithms::all_of()
{
    bool value = std::all_of(v.begin(), v.end(), [](int x){
        return x>0;
    });

    qDebug()<<"all_of() bool:" << value;
}

void Algorithms::none_of() // koşul sağlandığında false döner
{
    bool value = std::none_of(v.begin(), v.end(), [](int x){
        return x==0;
    });

    qDebug()<<"none_of() bool:" << value;
}

void Algorithms::for_each()
{
    std::for_each(v.begin(), v.end(), [](int x){
        qDebug() << "for_each()" << x;
    });
}

void Algorithms::transform()
{
    std::vector<int> transformVector(v.size());

    std::transform(v.begin(),v.end(),transformVector.begin(), [](int x){
        return x*2;
    });

    std::for_each(transformVector.begin(), transformVector.end(), [](int x){
        qDebug() << "transform()" << x;
    });
}

void Algorithms::sort()
{
    std::sort(v.begin(),v.end(), [](int a, int b){
        return a > b;
    });

    std::for_each(v.begin(), v.end(), [](int x){
        qDebug() << "sort()" << x;
    });
}

void Algorithms::remove() // sadece remove silinmesi gereken değerleri sona taşır
{
    v.erase(
        std::remove(v.begin(), v.end(), 3),
        v.end());

    std::for_each(v.begin(), v.end(), [](int x){
        qDebug() << "remove()" << x;
    });
}

void Algorithms::remove_if()
{
    v.erase(
        std::remove_if(v.begin(), v.end(), [](int x){
            return x < 0;
        }), v.end());

    std::for_each(v.begin(), v.end(), [](int x){
        qDebug() << "remove_if()" << x;
    });
}

void Algorithms::accumulate()
{
    int sum = std::accumulate(v.begin(), v.end(), 0);

    qDebug() << "accumulate()" << sum;
}



