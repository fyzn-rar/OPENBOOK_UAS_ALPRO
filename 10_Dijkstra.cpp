// DIJKSTRA: jarak terpendek dari SATU simpul sumber.
// Syarat: bobot sisi tidak negatif. Matriks: INF berarti tidak ada sisi.
#include <iostream>
using namespace std;

const int MAX = 100;
const int INF = 1000000000;

int main() {
    int n = 5; // jumlah simpul
    int graph[MAX][MAX] = {
        {0, 10, 0, 5, 0},
        {0, 0, 1, 2, 0},
        {0, 0, 0, 0, 4},
        {0, 3, 9, 0, 2},
        {7, 0, 6, 0, 0}
    }; // ganti matriks sesuai soal; 0 = tidak ada sisi (kecuali diagonal)

    int source = 0;
    int dist[MAX], visited[MAX] = {0};

    for (int i = 0; i < n; i++) dist[i] = INF;
    dist[source] = 0;

    for (int step = 0; step < n; step++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!visited[i] && (u == -1 || dist[i] < dist[u])) u = i;

        if (u == -1 || dist[u] == INF) break;
        visited[u] = 1;

        for (int v = 0; v < n; v++) {
            if (graph[u][v] > 0 && !visited[v] &&
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    for (int i = 0; i < n; i++)
        cout << "Jarak dari " << source << " ke " << i << " = "
             << (dist[i] == INF ? -1 : dist[i]) << endl;
    return 0;
}
