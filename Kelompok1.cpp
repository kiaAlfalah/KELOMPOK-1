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
cout << "Ghulaman Zakia Al Falah (2517051069)" << endl;
cout << "Jonatan Adi Ananto (2517051066)" << endl;
cout << endl; cout << endl;

cout << "INI ADALAH MENU PILIHAN KALKULATOR KAMI" << endl;
}

void menu(){
cout << " ======================= " << endl;
cout << "| Silahkan Pilih Menu : |" << endl;
cout << " ======================= " << endl;
cout << " 1. Penjumlahan" << endl;
cout << " 2. Pengurangan" << endl;
cout << " 3. Pembagian" << endl;
cout << " 4. Perkalian" << endl;
cout << " 5. Pangkat" << endl;
cout << " 6. Sin" << endl;
cout << " 7. Cos" << endl;
cout << " 8. Tan" << endl;
cout << " 9. Akar kuadrat" << endl;
cout << "10. Faktorial" << endl;
cout << "11. Rata-rata" << endl;
cout << "12. Hitung jumlah kata dalam kalimat" << endl;
cout << "0. Keluar" << endl;
}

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
case 1:
cout << "Masukkan Angka Pertama: ";
cin >> angka1; 
cout << "Masukkan Angka Kedua: ";
cin >> angka2;
cout << "Hasil dari " << angka1 << " + " << angka2 << " = " << angka1+angka2 << endl;
break;

case 2:
cout << "Masukkan Angka Pertama: ";
cin >> angka1;
cout << "Masukkan Angka Kedua: ";
cin >> angka2;
cout << "Hasil dari " << angka1 << " - " << angka2 << " = " << angka1-angka2 << endl;
break;

case 3:
cout << "Masukkan Angka Pertama: ";
cin >> angka3;
cout << "Masukkan Angka Kedua: ";
cin >> angka4;
cout << "Hasil dari " << angka3 << " / " << angka4 << " = " << angka3/angka4 << endl;
break;

case 4:
cout << "Masukkan Angka Pertama: ";
cin >> angka1;
cout << "Masukkan Angka Kedua: ";
cin >> angka2;
cout << "Hasil dari " << angka1 << " * " << angka2 << " = " << angka1*angka2 << endl;
break;

case 5:
hasil = 1;
cout << "Masukan Angka yang Ingin Dipangkat: ";
cin >> angka1;
cout << "Masukkan Pangkat: ";
cin >> angka2;
for(int i = 1; i <= angka2; i++) {
    hasil *= angka1;
}
cout << "Hasil dari " << angka1 << "^" << angka2 << " = " << hasil << endl;
break;
}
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

double total = 0, angka;

for (int i = 1; i <= angka1; i++) {
    cout << "Masukan angka ke-" << i+1 << " : ";
    cin >> angka;
    total += angka;
}
double rata2 = total / angka1;
cout << "Rata-rata dari " << angka1 << " angka tersebut adalah " << rata2 << endl;

} while (a<=12 && a>=0);



return 0;
}
