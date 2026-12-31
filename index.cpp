#include <iostream>
#include "myLibrary.h"
using namespace std;

int main() {
    simpleMathLibraryProj mulai;
    int angka;
    string text;

    cout << "Cek Prima" << std::endl;
    cout << "Masukkan Angka : ";
    cin >> angka;
    mulai.cekPrima(angka);
    cout << std::endl;

    // cekGanjiGenap
    cout << "Cek ganjil-genap" << std::endl;
    cout << "Masukkan Angka : ";
    cin >> angka;
    mulai.cekGaGe(angka);
    cout << std::endl;

    // pangkatkan x dengan y
    int basis;
    int pangkat;
    cout << "pangkatkan x dengan y" << std::endl;
    cout << "Masukkan basis : ";
    cin >> basis;
    cout << "Masukkan pangkat : ";
    cin >> pangkat;
    mulai.pangkatkan(basis, pangkat);
    cout << std::endl;

    // pecahText
    cout << "Brute pecahText" << std::endl;
    cout << "Masukkan Text(jangan kepanjangan ya :> ) : ";
    std::cin.ignore();
    getline(cin, text);
    mulai.pecahText(text);
    cout << std::endl;

    cout << "Program Finished" << std::endl;

    return 0;
}