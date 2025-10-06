#include <iostream>
using namespace std;
int main() { 
    int a,b,c; //deklarasi variabel
    cout << "Masukkan Nilai A= "; cin>>a; //input nilai a
    cout << "Program Expresi NOT "<< endl; //judul program
    cout << "Masukkan Nilai = " << a << endl; //menampilkan nilai a
    b=a+2<8; //proses ekspresi
    cout << "Nilai b = " << b << endl; //menampilkan nilai b
    c=!(b); //proses ekspresi
    cout << "Nilai c = " << c; //menampilkan nilai c
    return 0; 
}