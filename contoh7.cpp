#include <iostream>
using namespace std;

struct finNode {
    int finNilaiUTS;
    int finNilaiUAS;
    int finN1, finN2;
};

finNode *finP, *finQ;

int main() {
    finP = new finNode;
    finP -> finN1 = 99;

    finQ = new finNode;
    finQ -> finN2 = 78;

    //Menampilkan isi variabel
    cout << endl;
    cout << "Isi Variabel P =  " << finP -> 
	finN1 << endl;
    cout << "Isi Variabel Q =  " << finQ -> 
	finN2 << endl;
    cout << endl;

    cin.get();
}