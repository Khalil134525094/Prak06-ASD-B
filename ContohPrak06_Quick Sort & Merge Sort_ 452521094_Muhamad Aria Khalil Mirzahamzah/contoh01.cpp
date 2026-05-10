#include <iostream>
#include <string.h>
#include <iomanip>

using namespace std;

// Fungsi Quick Sort
void Q_Sort(int[], int, int);

int main() {
    int AriaNumList[9] = {65, 2, 44, 26, 19, 22, 5, 3, 12};

    cout << "Data SEBELUM diurutkan" << endl;
    cout << "---------------------------" << endl;

    for (int AriaD = 0; AriaD < 9; AriaD++) {
        cout << setw(3) << AriaNumList[AriaD];
    }

    cout << endl << endl;

    Q_Sort(AriaNumList, 0, 9);

    cout << "Data SETELAH diurutkan" << endl;
    cout << "---------------------------" << endl;

    for (int AriaIII = 0; AriaIII < 9; AriaIII++) {
        cout << setw(3) << AriaNumList[AriaIII];
    }

    cin.get();
	
}

void Q_Sort(int Angka[], int AriaKiri, int AriaKanan) {
    int AriaI, AriaJ, AriaPivot, AriaKiri_hold, AriaKanan_hold;

    AriaKiri_hold = AriaKiri;
    AriaKanan_hold = AriaKanan;
    AriaPivot = Angka[AriaKiri];

    while (AriaKiri < AriaKanan) {
        while ((Angka[AriaKanan] >= AriaPivot) && (AriaKiri < AriaKanan))
            AriaKanan--;

        if (AriaKiri != AriaKanan) {
            Angka[AriaKiri] = Angka[AriaKanan];
            AriaKiri++;
        }
        while ((Angka[AriaKiri] <= AriaPivot) && (AriaKiri < AriaKanan))
            AriaKiri++;

        if (AriaKiri != AriaKanan) {
            Angka[AriaKanan] = Angka[AriaKiri];
            AriaKanan--;
        }
    }
    Angka[AriaKiri] = AriaPivot;
    AriaPivot = AriaKiri;
    AriaKiri = AriaKiri_hold;
    AriaKanan = AriaKanan_hold;

    if (AriaKiri < AriaPivot)
        Q_Sort(Angka, AriaKiri, AriaPivot - 1);

    if (AriaKanan > AriaPivot)
        Q_Sort(Angka, AriaPivot + 1, AriaKanan);
}