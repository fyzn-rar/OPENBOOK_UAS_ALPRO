// FLOYD-WARSHALL: mencari jarak terpendek untuk SEMUA PASANGAN simpul.
// INF berarti tidak ada sisi langsung. Bobot negatif boleh, tetapi tidak boleh ada negative cycle.
#include <iostream>
using namespace std;

const int INF = 1000000000;

int main() {
    const int N = 4;
    int d[N][N] = {
        {0, 5, INF, 10},
        {INF, 0, 3, INF},
        {INF, INF, 0, 1},
        {INF, INF, INF, 0}
    }; // ganti matriks sesuai soal

    for (int k = 0; k < N; k++)
        for (int i = 0; i < N; i++)
            for (int j = 0; j < N; j++)
                if (d[i][k] != INF && d[k][j] != INF &&
                    d[i][k] + d[k][j] < d[i][j])
                    d[i][j] = d[i][k] + d[k][j];

    cout << "Matriks jarak terpendek:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            if (d[i][j] == INF) cout << "INF ";
            else cout << d[i][j] << " ";
        cout << endl;
    }
    return 0;
}
