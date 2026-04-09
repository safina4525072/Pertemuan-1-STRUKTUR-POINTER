#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

//nama struct
struct fin_pelanggan_toko {
    string finName[20], finAlamat[20], finKelamin[2], finTelp[20];
    int finUmur[3];
};

fin_pelanggan_toko finData;

int main() {
    int finJumlah, finI;

    cout << endl;
    cout << "INPUT DATA PELANGGAN\n";
    cout << "Jumlah pelanggan : ";
    cin >> finJumlah;

    // Input Data
    for (finI = 1; finI <= finJumlah; finI++) {
        cout << endl;
        cout << "Nama Pelanggan Toko          : "; cin >> finData.finName[finI];
        cout << "Alamat Pelanggan Toko        : "; cin >> finData.finAlamat[finI];
        cout << "Umur Pelanggan Toko          : "; cin >> finData.finUmur[finI];
        cout << "Jenis Kelamin Pelanggan[L/P] : "; cin >> finData.finKelamin[finI];
        cout << "No telp Pelanggan            : "; cin >> finData.finTelp[finI];
        cout << endl;
    }

    cout << endl; // Menampilkan Data
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << "          Data Pelanggan Toko:" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << "| Nama     | Alamat   | Umur | Kelamin | No telp |" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

    for (finI = 1; finI < finJumlah + 1; finI++) {
        cout << setw(5) << finData.finName[finI] << setw(10) << finData.finAlamat[finI]<< setw(10) << finData.finUmur[finI];
        cout << setw(10) << finData.finKelamin[finI] << setw(10) << finData.finTelp[finI] << setw(10);
        cout << endl;
    }

    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;
    cin.get();
}