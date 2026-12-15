// KRUSKAL: urutkan sisi dari bobot terkecil; ambil jika tidak membentuk siklus.
// DSU di bawah dipakai untuk mengecek apakah dua simpul sudah satu komponen.
#include <iostream>
using namespace std;

struct Edge { int u, v, w; };
int parent[100];

int findRoot(int x) {
    if (parent[x] == x) return x;
    parent[x] = findRoot(parent[x]);
    return parent[x];
}
void unite(int a, int b) {
    parent[findRoot(a)] = findRoot(b);
}

int main() {
    const int V = 4, E = 5;
    Edge edges[E] = {{0,1,2}, {0,2,3}, {1,2,1}, {1,3,4}, {2,3,5}};
    // Ganti daftar sisi {simpulAwal, simpulAkhir, bobot} sesuai soal.

    for (int i = 0; i < V; i++) parent[i] = i;

    // Urutkan sisi menaik secara manual (bubble sort).
    for (int i = 0; i < E - 1; i++)
        for (int j = 0; j < E - 1 - i; j++)
            if (edges[j].w > edges[j+1].w) {
                Edge temp = edges[j]; edges[j] = edges[j+1]; edges[j+1] = temp;
            }

    int total = 0, chosen = 0;
    for (int i = 0; i < E && chosen < V - 1; i++) {
        int a = findRoot(edges[i].u), b = findRoot(edges[i].v);
        if (a != b) {
            unite(a, b);
            cout << edges[i].u << " - " << edges[i].v << " : " << edges[i].w << endl;
            total += edges[i].w;
            chosen++;
        }
    }
    cout << "Total bobot MST = " << total << endl;
    return 0;
}
