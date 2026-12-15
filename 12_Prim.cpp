// PRIM: mencari Minimum Spanning Tree (MST).
// Mulai dari satu simpul, pilih sisi termurah menuju simpul yang belum masuk.
#include <iostream>
using namespace std;

const int MAX = 100;
const int INF = 1000000000;

int main() {
    int n = 4;
    int graph[MAX][MAX] = {
        {0, 2, 3, 0},
        {2, 0, 1, 4},
        {3, 1, 0, 5},
        {0, 4, 5, 0}
    }; // 0 = tidak ada sisi; ganti sesuai soal

    int key[MAX], parent[MAX], inMST[MAX] = {0};
    for (int i = 0; i < n; i++) { key[i] = INF; parent[i] = -1; }
    key[0] = 0;
    int total = 0;

    for (int count = 0; count < n; count++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!inMST[i] && (u == -1 || key[i] < key[u])) u = i;

        if (u == -1 || key[u] == INF) break;
        inMST[u] = 1;
        total += key[u];

        for (int v = 0; v < n; v++)
            if (graph[u][v] > 0 && !inMST[v] && graph[u][v] < key[v]) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
    }

    cout << "Sisi MST:\n";
    for (int i = 1; i < n; i++)
        if (parent[i] != -1) cout << parent[i] << " - " << i << " : " << key[i] << endl;
    cout << "Total bobot MST = " << total << endl;
    return 0;
}
