#include<iostream>
using namespace std;

int main(){
    int a,b,c,d,j,k,l,m,o,p; //deklarasi variabel
    cout << "Masukkan nilai a= "; cin>>a; //input nilai a
    cout << "Masukkan nilai b= "; cin>>b; //input nilai b
    cout << "Masukkan nilai c= "; cin>>c; //input nilai c
    cout << "Nilai dari d = " << (a*b)-c/(b+a)<< endl; //menampilkan hasil operasi<<
     p= (a*b)-c/(b+a);
    cout << "Hasil dari geser 2 bit ke kiri = " << (p<<2) << endl; //menampilkan hasil geser bit ke kiri
    cout << "Masukkan nilai j= "; cin>>j; //input nilai j
    cout << "Masukkan nilai k= "; cin>>k; //input nilai k
    cout << "Masukkan nilai l= "; cin>>l;//input nilai l
    cout << "Hasil dari m= " << j*(k+l) << endl; //menampilkan hasil operasi
     o=j*(k+l) ;
    cout << "Hasil dari geser 3 bit ke kanan = " <<(o>>3)<< endl; //menampilkan hasil geser bit ke kanan

    cout << (p<<2) << " Tidak sama dengan " <<(o>>3)<< endl; //menampilkan hasil operasi tidak sama dengan
    if ((p<<2)>(o>>3))//menampilkan hasil operasi lebih besar dari
    {
        cout <<(p<<2) << " Lebih besar dari " <<(o>>3)<< endl;//menampilkan hasil operasi lebih besar dari
    }
    else
    {
        cout <<(p<<2)<< " Lebih kecil dari " <<(o>>3) << endl;//menampilkan hasil operasi lebih kecil dari
    }
    return 0;
}