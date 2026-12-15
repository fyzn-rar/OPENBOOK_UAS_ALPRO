// BINARY SEARCH: data WAJIB sudah terurut menaik.
// Tiap langkah membuang setengah area pencarian.
#include <iostream>
using namespace std;

int binarySearch(int a[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == target) return mid;
        else if (a[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    const int N = 7;
    int data[N] = {2, 4, 6, 8, 10, 12, 14}; // harus terurut
    int target = 10;
    int index = binarySearch(data, N, target);
    if (index == -1) cout << "Tidak ditemukan\n";
    else cout << "Ditemukan di indeks " << index << endl;
    return 0;
}
