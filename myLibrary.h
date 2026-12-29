#ifndef simpleMathLibraryProj_H
#define simpleMathLibraryProj_H

#include <iostream>
#include "idk\data.h"

class simpleMathLibraryProj
{
public:
    int cekPrima(int x)
    {
        bool bilPrima = true;

        if (x < 2)
        {
            bilPrima = false;
        }

        for (int i = 2; i * i <= x; i++)
        {
            if (x % i == 0)
            {
                bilPrima = false;
                break;
            }
        }

        if (bilPrima)
        {
            std::cout << x << " adalah bilangan prima." << std::endl;
        }
        else
        {
            std::cout << x << " bukan bilangan prima." << std::endl;
        }

        return 0;
    }
    int cekGaGe(int x)
    {
        if (x % 2 == 0)
            std::cout << x << " adalah bilangan genap." << std::endl;
        else
            std::cout << x << " adalah bilangan ganjil." << std::endl;
        return 0;
    }
    int pangkatkan(int x, int y)
    {
        int hasil = x;
        for(int i = 1; i < y; y--) {
            hasil = hasil*x;
        }
        std::cout << "Hasil : " << hasil << std::endl;
        return 0;
    }
    int pecahText(string text) {
        // nanti ajah, mau turu
    }
};

#endif // simpleMathLibraryProj_H