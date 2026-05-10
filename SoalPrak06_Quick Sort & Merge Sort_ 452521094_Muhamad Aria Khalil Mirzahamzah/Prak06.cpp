#include <iostream>
using namespace std;

class MergeSort {
private:
    int* AriaArr;
    int AriaSize;
    string AriaNPM;

    // Fungsi bantu untuk menggabungkan dua sub-array
    void merge(int AriaKiri, int AriaMid, int AriaKanan) {
        int AriaN1 = AriaMid - AriaKiri + 1;
        int AriaN2 = AriaKanan - AriaMid;

        // Array sementara
        int* AriaL = new int[AriaN1];
        int* AriaR2 = new int[AriaN2];

        // Copy data ke array sementara L[] dan R2[]
        for (int AriaI = 0; AriaI < AriaN1; AriaI++)
            AriaL[AriaI] = AriaArr[AriaKiri + AriaI];
        for (int AriaJ = 0; AriaJ < AriaN2; AriaJ++)
            AriaR2[AriaJ] = AriaArr[AriaMid + 1 + AriaJ];

        int AriaI = 0, AriaJ = 0, AriaK = AriaKiri;

        // Gabungkan array sementara kembali ke AriaArr[AriaKiri..AriaKanan]
        while (AriaI < AriaN1 && AriaJ < AriaN2) {
            if (AriaL[AriaI] <= AriaR2[AriaJ]) {
                AriaArr[AriaK] = AriaL[AriaI];
                AriaI++;
            } else {
                AriaArr[AriaK] = AriaR2[AriaJ];
                AriaJ++;
            }
            AriaK++;
        }

        // Salin sisa elemen AriaL[] jika ada
        while (AriaI < AriaN1) {
            AriaArr[AriaK] = AriaL[AriaI];
            AriaI++;
            AriaK++;
        }

        // Salin sisa elemen AriaR2[] jika ada
        while (AriaJ < AriaN2) {
            AriaArr[AriaK] = AriaR2[AriaJ];
            AriaJ++;
            AriaK++;
        }

        delete[] AriaL;
        delete[] AriaR2;
    }

    // Fungsi rekursif merge sort
    void mergeSort(int AriaKiri, int AriaKanan) {
        if (AriaKiri < AriaKanan) {
            int AriaMid = AriaKiri + (AriaKanan - AriaKiri) / 2;
            mergeSort(AriaKiri, AriaMid);
            mergeSort(AriaMid + 1, AriaKanan);
            merge(AriaKiri, AriaMid, AriaKanan);
        }
    }

public:
    // Constructor
    MergeSort() {
        AriaArr = nullptr;
        AriaSize = 0;
    }

    // Destructor
    ~MergeSort() {
        if (AriaArr != nullptr)
            delete[] AriaArr;
    }

    // Fungsi untuk input data dari user
    void inputData() {
        cout << "```````````````````````````````````````" << endl;
        cout << "   PROGRAM MERGE SORT - NPM: " << AriaNPM << endl;
        cout << "```````````````````````````````````````" << endl;
        cout << "Masukkan jumlah elemen array: ";
        cin >> AriaSize;

        AriaArr = new int[AriaSize];

        cout << "Masukkan " << AriaSize << " elemen array:" << endl;
        for (int AriaI = 0; AriaI < AriaSize; AriaI++) {
            cout << "Elemen ke-" << (AriaI + 1) << ": ";
            cin >> AriaArr[AriaI];
        }
    }

    // Fungsi untuk menampilkan array
    void cetakData(string keterangan) {
        cout << keterangan << endl;
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        for (int AriaI = 0; AriaI < AriaSize; AriaI++) {
            cout << AriaArr[AriaI];
            if (AriaI < AriaSize - 1) cout << " | ";
        }
        cout << endl << endl;
    }

    // Fungsi untuk menjalankan pengurutan
    void urutkan() {
        mergeSort(0, AriaSize - 1);
    }

    // Getter NPM
    string getNPM() {
        return AriaNPM;
    }
};

int main() {
    MergeSort AriaMS;

    // Input data dari user
    AriaMS.inputData();

    // Tampilkan data sebelum diurutkan
    AriaMS.cetakData("DATA SEBELUM diurutkan:");

    // Lakukan pengurutan ascending
    AriaMS.urutkan();

    // Tampilkan data setelah diurutkan
    AriaMS.cetakData("DATA SETELAH diurutkan (Ascending):");
    cout << "NPM   : " << AriaMS.getNPM() << endl;
    cout << "Metode: Merge Sort (Ascending)" << endl;

    return 0;
}