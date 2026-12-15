// TRAVELLING SALESMAN PROBLEM (Brute Force)
// Tujuan: mencari rute minimum yang mengunjungi setiap kota tepat sekali lalu kembali ke awal.
// Ubah N dan dist[][] sesuai data soal. Kota diberi indeks 0 sampai N-1.
#include <iostream>
using namespace std;

const int N = 4;
int dist[N][N] = {
    {0, 10, 15, 20},
    {10, 0, 35, 25},
    {15, 35, 0, 30},
    {20, 25, 30, 0}
};

bool used[N];
int bestCost = 1000000000;

void tsp(int current, int count, int cost, int start) {
    if (cost >= bestCost) return; // pemangkasan jika sudah lebih mahal dari solusi terbaik

    if (count == N) {
        int total = cost + dist[current][start]; // kembali ke kota awal
        if (total < bestCost) bestCost = total;
        return;
    }

    for (int next = 0; next < N; next++) {
        if (!used[next]) {
            used[next] = true;
            tsp(next, count + 1, cost + dist[current][next], start);
            used[next] = false; // backtracking
        }
    }
}

int main() {
    int start = 0; // Ubah jika kota awal ditentukan soal
    used[start] = true;
    tsp(start, 1, 0, start);
    cout << "Biaya/rute minimum = " << bestCost << endl;
    return 0;
}
