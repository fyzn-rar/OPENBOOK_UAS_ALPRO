// SELECTION SORT: cari elemen terkecil pada bagian belum terurut, lalu tukar ke depan.
#include <iostream>
using namespace std;

int main() {
    const int N = 5;
    int data[N] = {64, 25, 12, 22, 11}; // ganti dengan data soal

    for (int i = 0; i < N - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < N; j++) {
            if (data[j] < data[minIndex]) minIndex = j;
        }
        int temp = data[i];
        data[i] = data[minIndex];
        data[minIndex] = temp;
    }

    cout << "Hasil: ";
    for (int i = 0; i < N; i++) cout << data[i] << " ";
    cout << endl;
    return 0;
}
