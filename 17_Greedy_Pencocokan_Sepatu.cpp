// STUDI KASUS SEPATU: Greedy matching.
// Aturan soal: sepatu ukuran X cocok untuk kaki X atau X+1.
// Data contoh: kaki 10,11,12,10,13; sepatu 9,11,12,11,13.
// Urutkan data, lalu cocokkan sepatu terkecil ke anak terkecil yang masih bisa dilayani.
#include <iostream>
using namespace std;

void sortAscending(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j+1]) {
                int t = a[j]; a[j] = a[j+1]; a[j+1] = t;
            }
}

int main() {
    const int N = 5;
    int feet[N] = {10, 11, 12, 10, 13};
    int shoes[N] = {9, 11, 12, 11, 13};

    sortAscending(feet, N);
    sortAscending(shoes, N);

    int i = 0, j = 0, matched = 0;
    while (i < N && j < N) {
        if (shoes[j] <= feet[i] && feet[i] <= shoes[j] + 1) {
            cout << "Sepatu " << shoes[j] << " -> kaki " << feet[i] << endl;
            matched++; i++; j++;
        } else if (feet[i] < shoes[j]) {
            // Anak terlalu kecil untuk sepatu ini; lanjut ke anak lebih besar.
            i++;
        } else {
            // Sepatu terlalu kecil untuk anak ini; lanjut ke sepatu berikutnya.
            j++;
        }
    }
    cout << "Jumlah anak mendapat sepatu = " << matched << endl;
    return 0;
}
