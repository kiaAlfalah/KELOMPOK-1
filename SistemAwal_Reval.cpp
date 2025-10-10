#include <iostream>
#include <cmath>
using namespace std;

void perkenalan(){
cout << "____________Kelompok 1____________" << endl;
cout << "Tema : Kalkulator Ilmiah sederhana" << endl;
cout << endl;cout << endl;

cout << "Nama anggota : " << endl;
cout << "Reval Fillah Shahada (2517051072)" << endl;
cout << "Juanda Virgo Matanari (2517051077)" << endl;
cout << "Ghulaman Zakia (25170510..)" << endl;
cout << "Jonatan adi sigma (25170510..)" << endl;
cout << endl; cout << endl;

cout << "INI ADALAH MENU PILIHAN KALKULATOR KAMI" << endl;
}

void menu(){
cout << "_____________________" << endl;
cout << "silahkan pilih menu : " << endl;
cout << endl;
cout << " 1. Penjumlahan" << endl;
cout << " 2. Pengurangan" << endl;
cout << " 3. Pembagian" << endl;
cout << " 4. Pengalian" << endl;
cout << " 5. Pangkat" << endl;
cout << " 6. sin" << endl;
cout << " 7. cos" << endl;
cout << " 8. tan" << endl;
cout << " 9. Akar kuadrat" << endl;
cout << "10. Faktorial" << endl;
cout << "11. Rata-rata" << endl;
cout << "0. Keluar" << endl;
}

int main() {
perkenalan();
int a;

do {
cout << endl; cout << endl;
menu();
cout << endl; cout << endl;
cout << "Menu ke: ";
cin >> a;

int angka1, angka2;
int faktor;
string kalimat[10];

switch (a) {
case 1:
cout << "Masukan angka untuk ditambah" << endl;
cin >> angka1;
cout << "+" << endl;
cin >> angka2;
cout << "Hasilnya adalah : " << angka1+angka2 << endl;
break;

} while (a<=11 && a>=0);

return 0;
}
