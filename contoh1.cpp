#include <iostream>
#include <string>
using namespace std;

int main() {
    //Deklarasi STRUKTUR
    struct MATAKULIAH {
        string finName;
        int finSks;
        char finNHuruf;
        float finNAngka;
    };

    //Pendefinisian STRUKTUR
    MATAKULIAH finData_MK;

    //Pengaksesan anggota struktur
    finData_MK.finName   = "Algoritma dan Pemrograman 2";
    finData_MK.finSks    = 3;
    finData_MK.finNHuruf = 'A';
    finData_MK.finNAngka = 4.00;

    cout << endl;
    cout << endl;
    cout << "Mata Kuliah = " << finData_MK.finName   << endl;
    cout << "Jumlah sks  = " << finData_MK.finSks    << endl;
    cout << "Nilai       = " << finData_MK.finNHuruf << endl;
    cout << "Indeks      = " << finData_MK.finNAngka << endl;

    cin.get();
}