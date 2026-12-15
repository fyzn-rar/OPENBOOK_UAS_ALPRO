// KNAPSACK 0/1 (Brute Force)
// Setiap barang hanya boleh dipilih (1) atau tidak dipilih (0).
// Ubah N, capacity, weight[], dan value[] sesuai soal.
#include <iostream>
using namespace std;

const int N = 4;
int capacity = 7;
int weight[N] = {1, 3, 4, 5};
int value[N]  = {1, 4, 5, 7};
int bestValue = 0;

void knapsack(int i, int totalWeight, int totalValue) {
    if (totalWeight > capacity) return; // kapasitas terlampaui

    if (i == N) {
        if (totalValue > bestValue) bestValue = totalValue;
        return;
    }

    knapsack(i + 1, totalWeight, totalValue); // tidak mengambil barang i
    knapsack(i + 1, totalWeight + weight[i], totalValue + value[i]); // mengambil barang i
}

int main() {
    knapsack(0, 0, 0);
    cout << "Nilai maksimum = " << bestValue << endl;
    return 0;
}
