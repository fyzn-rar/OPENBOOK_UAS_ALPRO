// INSERTION SORT: ambil elemen berikutnya, geser elemen lebih besar, lalu sisipkan.
#include <iostream>
using namespace std;

int main() {
    const int N = 5;
    int data[N] = {9, 5, 1, 4, 3}; // ganti dengan data soal

    for (int i = 1; i < N; i++) {
        int key = data[i];
        int j = i - 1;
        while (j >= 0 && data[j] > key) {
            data[j + 1] = data[j];
            j--;
        }
        data[j + 1] = key;
    }

    cout << "Hasil: ";
    for (int i = 0; i < N; i++) cout << data[i] << " ";
    cout << endl;
    return 0;
}
