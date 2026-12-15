// BELLMAN-FORD: jarak terpendek dari satu sumber; dapat menangani bobot negatif.
// Mendeteksi negative cycle yang dapat dicapai dari sumber.
#include <iostream>
using namespace std;

const int INF = 1000000000;
struct Edge { int u, v, w; };

int main() {
    const int V = 5, E = 8;
    Edge edges[E] = {
        {0,1,-1}, {0,2,4}, {1,2,3}, {1,3,2},
        {1,4,2}, {3,2,5}, {3,1,1}, {4,3,-3}
    }; // Ganti daftar sisi sesuai soal.

    int source = 0, dist[100];
    for (int i = 0; i < V; i++) dist[i] = INF;
    dist[source] = 0;

    for (int i = 1; i <= V - 1; i++) {
        bool changed = false;
        for (int j = 0; j < E; j++) {
            int u = edges[j].u, v = edges[j].v, w = edges[j].w;
            if (dist[u] != INF && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                changed = true;
            }
        }
        if (!changed) break;
    }

    bool negativeCycle = false;
    for (int j = 0; j < E; j++) {
        int u = edges[j].u, v = edges[j].v, w = edges[j].w;
        if (dist[u] != INF && dist[u] + w < dist[v]) negativeCycle = true;
    }

    if (negativeCycle) cout << "Terdapat negative cycle yang dapat dicapai.\n";
    else {
        for (int i = 0; i < V; i++)
            cout << "Jarak ke " << i << " = "
                 << (dist[i] == INF ? -1 : dist[i]) << endl;
    }
    return 0;
}
