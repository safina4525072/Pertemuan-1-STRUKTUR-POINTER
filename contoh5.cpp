#include <iostream>
using namespace std;

int main()
{
    int finN, *finPn, **finPpn;
    finN = 44;

    //inisialisasi pointer finPn dengan alamat address finN
    finPn = &finN;

    //inisialisasi pointer finPpn dengan isi variabel dalam hexa
    finPpn = &finPn;

    //menampilkan isi variabel, address dan isi variabel dalam hexa finN
    cout << endl;
    cout << " Isi variabel [n - *pn - **ppn]   = " 
         << finN << " - " << *finPn << " - " << **finPpn << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;

    cout << " Alamat variabel [&n - &pn - &ppn] = " 
         << &finN << " - " << &finPn << " - " << &finPpn << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;

    cout << " Isi variabel dalam HEXA [n-pn-ppn] = " 
         << finN << " - " << finPn << " - " << finPpn << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;

    cin.get();
}