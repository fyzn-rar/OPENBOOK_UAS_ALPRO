// SEQUENTIAL / LINEAR SEARCH
// Cocok untuk data terurut maupun tidak terurut.
// Ubah data[] dan target sesuai soal.
#include <iostream>
using namespace std;

int main() {
    const int N = 6;
    int data[N] = {12, 5, 8, 20, 3, 15};
    int target = 20;
    int posisi = -1;

    for (int i = 0; i < N; i++) {
        if (data[i] == target) {
            posisi = i;
            break;
        }
    }

    if (posisi == -1) cout << "Data tidak ditemukan\n";
    else cout << "Data ditemukan pada indeks " << posisi
              << " (posisi " << posisi + 1 << ")\n";
    return 0;
}
