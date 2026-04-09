#include <iostream>
#include <string>
using namespace std;

//Deklarasi STRUKTUR
struct finKoordinat {
    int finX;
    int finY;
};

//Prototipe
void finTampil_Posisi(finKoordinat finPosisi);

int main() {
    //Pendefinisian variabel STRUKTUR
    finKoordinat finPosisi;

    //Pengaksesan anggota struktur
    finPosisi.finX = 56;
    finPosisi.finY = 53;

    cout << endl;
    finTampil_Posisi(finPosisi);

    cin.get();
}

//Definisi fungsi TAMPIL_POSISI
void finTampil_Posisi(finKoordinat finPosisi) {
    cout << "Posisi Ordinat X adalah " << finPosisi.finX << endl;
    cout << "Posisi Ordinat Y adalah " << finPosisi.finY << endl;
}