#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <QDebug>

class Algorithms
{
public:
    Algorithms();

public:
    void find(); // Bir std::vector<int> içinde 5 var mı?
    void find_if(); // Vektördeki ilk çift sayıyı bul.
    void count();  // Vektörde kaç tane 5 var?
    void count_if();  // Kaç tane negatif sayı var?
    void any_of(); // Listede en az bir negatif sayı var mı?
    void all_of(); // Tüm sayılar pozitif mi?
    void none_of(); // Hiç 0 var mı?
    void for_each(); // Tüm elemanları yazdır.
    void transform(); // Her sayıyı 2 ile çarp, yeni vektöre yaz.
    void sort(); // Sayıları büyükten küçüğe sırala.
    void remove(); // Vektörden 3’leri sil.
    void remove_if(); // Negatif sayıları sil.
    void accumulate(); // Sayıların toplamını bul.

public:
    std::vector<int> v = {3, -2, 5, 5, 4, 12, 25, -7, 0};

};

#endif // ALGORITHMS_H
