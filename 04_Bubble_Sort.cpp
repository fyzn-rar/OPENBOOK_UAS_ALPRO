// BUBBLE SORT: membandingkan elemen bersebelahan dan menukar jika salah urut.
#include <iostream>
using namespace std;

int main() {
    const int N = 5;
    int data[N] = {5, 1, 4, 2, 8}; // ganti dengan data soal

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (data[j] > data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    cout << "Hasil: ";
    for (int i = 0; i < N; i++) cout << data[i] << " ";
    cout << endl;
    return 0;
}
