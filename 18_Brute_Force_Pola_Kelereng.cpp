// STUDI KASUS KELERENG: coba semua urutan 3 warna berbeda.
// Pola 3 warna berulang. Hitung panjang maksimal sesuai stok tiap warna.
// Contoh stok: Hati=2, Keriting=3, Wajik=2, Sekop=3.
#include <iostream>
using namespace std;

int main() {
    const int C = 4;
    int stock[C] = {2, 3, 2, 3}; // urutan: Hati, Keriting, Wajik, Sekop
    string name[C] = {"Hati", "Keriting", "Wajik", "Sekop"};

    int bestLength = 0, bestA = -1, bestB = -1, bestC = -1;

    for (int a = 0; a < C; a++) {
        for (int b = 0; b < C; b++) {
            for (int c = 0; c < C; c++) {
                if (a == b || a == c || b == c) continue;

                int used[C] = {0};
                int length = 0;
                while (true) {
                    int color[3] = {a, b, c};
                    int next = color[length % 3];
                    if (used[next] == stock[next]) break;
                    used[next]++;
                    length++;
                }

                if (length > bestLength) {
                    bestLength = length;
                    bestA = a; bestB = b; bestC = c;
                }
            }
        }
    }

    cout << "Urutan terbaik: " << name[bestA] << " -> "
         << name[bestB] << " -> " << name[bestC] << endl;
    cout << "Panjang maksimal = " << bestLength << endl;
    return 0;
}
