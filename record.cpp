#include <bits/stdc++.h>
using namespace std;

struct mahasiswa {
    string nrp, nama, prodi;
    float ipk;
} mhs;

struct buku {
    string judul, penulis;
    int jumlahHalaman;
    float harga;
} bk;

int main (){
    mahasiswa mhs1, mhs2;
    mhs1.nrp = "5025251065";
    cin >> mhs1.nama;

    mhs2.nrp = "5025251065";
    cin >> mhs2.ipk;
    
    cout << "NRP mahasiswa-1:" << mhs1.nrp << endl;
    cout << "IPK mahasiswa-2:" << mhs2.ipk;
}