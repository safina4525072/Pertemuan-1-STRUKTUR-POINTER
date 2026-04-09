#include <iostream>
using namespace std;

int main()
{
    //DEKLARASI VARIABEL
    int *finPn;
        finPn = new int;
        *finPn = 44; //isi variabel = 44

    //Menampilkan isi variabel
    cout << endl;
    cout << "Isi Variabel =  " << *finPn << endl;
    cout << endl;

    cin.get();
}