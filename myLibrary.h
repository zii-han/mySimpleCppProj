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
        long long hasil = x;
        for (int i = 1; i < y; i++)
        {
            hasil *= x;
        }
        std::cout << "Hasil : " << hasil << std::endl;
        return 0;
    }
    void pecahText(std::string text)
    {
        std::string temp = "";
        for (int h = 0; h < text.length(); h++)
        {
            for (int i = 0; i < panjangData; i++)
            {
                if (text[h] != dataChar[i])
                {
                    std::cout << temp << dataChar[i] << std::endl;
                }
                else
                {
                    temp += dataChar[i];
                    std::cout << temp << std::endl;
                    break;
                }
            }
        }
    }
};

#endif // simpleMathLibraryProj_H