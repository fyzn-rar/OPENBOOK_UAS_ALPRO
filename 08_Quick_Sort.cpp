// QUICK SORT: pilih pivot, partisi nilai kecil ke kiri dan besar ke kanan.
#include <iostream>
using namespace std;

int partitionArray(int a[], int low, int high) {
    int pivot = a[high]; // pivot diambil dari elemen terakhir
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            int temp = a[i]; a[i] = a[j]; a[j] = temp;
        }
    }
    int temp = a[i + 1]; a[i + 1] = a[high]; a[high] = temp;
    return i + 1;
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int p = partitionArray(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main() {
    const int N = 6;
    int data[N] = {10, 7, 8, 9, 1, 5};
    quickSort(data, 0, N - 1);
    for (int i = 0; i < N; i++) cout << data[i] << " ";
    cout << endl;
    return 0;
}
