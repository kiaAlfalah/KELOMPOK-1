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
cout << "12. Hitung jumlah kata dalam kalimat" << endl;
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

case 2:
cout << "Masukan angka untuk dikurang" << endl;
cin >> angka1;
cout << "-" << endl;
cin >> angka2;
cout << "Hasilnya adalah : " << angka1-angka2 << endl;
break;

case 3:
cout << "Masukan angka untuk dibagi" << endl;
cin >> angka1;
cout << "/" << endl;
cin >> angka2;
cout << "Hasilnya adalah : " << angka1/angka2 << endl;
break;

case 4:
cout << "Masukan angka untuk dikali" << endl;
cin >> angka1;
cout << "+" << endl;
cin >> angka2;
cout << "Hasilnya adalah : " << angka1*angka2 << endl;
break;

case 5:
cout << "Masukan angka untuk dipangkat" << endl;
cin >> angka1;
cout << "^2" << endl;
cout << "Hasilnya adalah : " << angka1*angka1 << endl;
break;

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

case 10:
cout << "Masukan angka untuk faktorial" << endl;
cin >> angka1;
faktor = 1;
for (int i=1; i<=angka1; i++) {
faktor *= i;
cout << endl;
}
cout << "Hasil faktorial dari " << angka1 << " adalah : " << faktor;
cout << endl;
break;

case 12:
cout << "Masukan kata/kalimat" << endl;
cin >> kalimat;
cout << "Jumlah huruf dalam kalimat tersebut adalah : " << sizeof(kalimat)/sizeof(kalimat[0])<< endl;
break;

case 0:
cout << "Terimakasih telah menggunakan kalkulator kami";
return 0;
}

} while (a<=12 && a>=0);

return 0;
}
