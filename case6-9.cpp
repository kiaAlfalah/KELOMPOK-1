//Oleh Jonathan
#include <iostream>
#include <cmath>
using namespace std;
int main() {
perkenalan();
int a;
int angka1, angka2;
double angka3, angka4;
int faktor;
int hasil;
string kalimat[10];

do {
    cout << endl; cout << endl;
    menu();
    cout << endl; cout << endl;
    cout << "Pilih Menu: ";
    cin >> a;

    switch (a) {
        case 6:
cout << "Masukan angka yang ingin dicari nilai sin-nya" << endl;
cin >> angka1;
cout << "Hasil dari sin " << angka1 << " adalah " << sin(angka1) << endl;
break;

case 7:
cout << "Masukan angka yang ingin dicari nilai cos-nya" << endl;
cin >> angka1;
cout << "Hasil dari cos " << angka1 << " adalah " << cos(angka1) << endl;
break;

case 8:
cout << "Masukan angka yang ingin dicari nilai tan-nya" << endl;
cin >> angka1;
cout << "Hasil dari tan " << angka1 << " adalah " << tan(angka1) << endl;
break;

case 9:
cout << "Masukan angka untuk diakar" << endl;
cin >> angka1;
cout << "Hasil dari akar dari " << angka1 << " adalah " << sqrt(angka1) << endl;
break;
