#include <iostream>
#include <ctype.h>
using namespace std;

int main()
{
    int finI;
    char *finNamaKu, finNM[6] = {'C','A','N','D','R','A'};

    cout << "  Nama KU  " << endl;
    cout << " ~~~~~~~~~~ " << endl;

    for (finI = 0; finI < 6; finI++)
    {
        finNamaKu = &finNM[finI];
        cout << "  " << *finNamaKu << endl;
    }

    cin.get();
}