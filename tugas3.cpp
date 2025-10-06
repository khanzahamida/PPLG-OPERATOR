#include<iostream>
using namespace std;

int main(){ 
    int x,y; //deklarasi variabel
   cout << "Masukkan Nilai x= "; cin>>x; //input nilai x
   cout << "Masukkan Nilai y= "; cin>>y; //input nilai y
   cout << "Hasil dari " << x << "&" << y << "=" << (x & y) << endl; //menampilkan hasil operasi AND
   cout << "Hasil dari " << x << "|" << y << "=" << (x | y) << endl; //menampilkan hasil operasi OR
   cout << "Hasil dari " << x << "^" << y << "=" << (x ^ y) << endl; //menampilkan hasil operasi XOR
}