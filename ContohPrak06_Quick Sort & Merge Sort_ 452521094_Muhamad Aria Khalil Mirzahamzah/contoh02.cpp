#include <iostream>
using namespace std;

// Fungsi untuk menggabungkan (merge)
void merge(int AriaArr[], int AriaKiri, int AriaMid2, int AriaKanan1) {
    int AriaN1 = AriaMid2 - AriaKiri + 1;
    int AriaN2 = AriaKanan1 - AriaMid2;

    int AriaL[AriaN1], AriaR[AriaN2];

    // Copy data ke array sementara
    for (int AriaI = 0; AriaI < AriaN1; AriaI++) {
        AriaL[AriaI] = AriaArr[AriaKiri + AriaI];
	}
    for (int AriaJ = 0; AriaJ < AriaN2; AriaJ++) {
        AriaR[AriaJ] = AriaArr[AriaMid2 + 1 + AriaJ];
	}
	
    int AriaI = 0, AriaJ = 0;
    int AriaK = AriaKiri;

    while (AriaI < AriaN1 && AriaJ < AriaN2) {
        if (AriaL[AriaI] <= AriaR[AriaJ]) {  
            AriaArr[AriaK] = AriaL[AriaI];
            AriaI++;
        } else {
            AriaArr[AriaK] = AriaR[AriaJ];
            AriaJ++;
        }
        AriaK++;
    }
    while (AriaI < AriaN1) {
        AriaArr[AriaK] = AriaL[AriaI];
        AriaI++;
        AriaK++;
    }
    while (AriaJ < AriaN2) {
        AriaArr[AriaK] = AriaR[AriaJ];
        AriaJ++;
        AriaK++;
    }
}

void mergeSort(int AriaArr[], int AriaKiri, int AriaKanan1) {
    if (AriaKiri < AriaKanan1) {
        int AriaMid2 = AriaKiri + (AriaKanan1 - AriaKiri) / 2;
        mergeSort(AriaArr, AriaKiri, AriaMid2);
        mergeSort(AriaArr, AriaMid2 + 1, AriaKanan1);
        merge(AriaArr, AriaKiri, AriaMid2, AriaKanan1);
    }
}
void CetakData(int AriaArr[], int size) {
    for (int AriaI = 0; AriaI < size; AriaI++) {
        cout << AriaArr[AriaI] << " ";
    }
    cout << endl;
}
int main() {
    int AriaArr[] = {65, 2, 44, 26, 19, 22, 5, 3, 12};
    int arrSize = sizeof(AriaArr) / sizeof(AriaArr[0]);

    cout << "DATA SEBELUM diurutkan:" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    CetakData(AriaArr, arrSize);
	
    mergeSort(AriaArr, 0, arrSize - 1);
    cout << "DATA SETELAH diurutkan (Ascending):" << endl;
    CetakData(AriaArr, arrSize);

    return 0;
}