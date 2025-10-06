#include<iostream>
using namespace std;

int main(){
    int x,y; //deklarasi variabel
    cout << "Masukkan Nilai x= "; cin>>x; //input nilai x
    cout << "Masukkan Nilai y= "; cin>>y; //input nilai y
    x=x << 3; //proses geser bit ke kiri
    y=y >> 2; //proses geser bit ke kanan
    cout << "Hasil dari geser 3 bit ke kiri = " << x << endl; //menampilkan hasil geser bit ke kiri
    cout << "Hasil dari geser 2 bit ke kanan = " << y << endl; //menampilkan hasil geser bit ke kanan
    return 0;
}