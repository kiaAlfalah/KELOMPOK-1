#include <iostream>
#include <cmath>
using namespace std;
int main() {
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
   case 9:
cout << "Masukan angka untuk diakar" << endl;
cin >> angka1;
cout << "Hasil dari akar dari " << angka1 << " adalah " << sqrt(angka1) << endl;
break;

case 10:
cout << "Masukan angka untuk faktorial" << endl;
cin >> angka1;
faktor = 1;
for (int i=1; i<=angka1; i++) {
faktor *= i;
cout << endl;
}
cout << "Hasil faktorial dari " << angka1 << " adalah : " << faktor;
co
ut << endl;
break;

case 11:
cout << "Masukan angka untuk rata rata " << endl;
cin >> angka1;

doble total = 0, angka;

for (int i = 1; i <= angka1; i++) {
    cout << "Masukan angka ke-" << i+1 << " : ";
    cin >> angka;
    total += angka;
}
double rata2 = total / angka1;
cout << "Rata-rata dari " << angka1 << " angka tersebut adalah " << rata2 << endl;

case 0:
cout << "Terimakasih telah menggunakan kalkulator kami";
return 0;
}
