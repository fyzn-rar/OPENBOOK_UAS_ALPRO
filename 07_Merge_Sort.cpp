// MERGE SORT: bagi array menjadi dua, urutkan tiap bagian, lalu gabungkan.
#include <iostream>
using namespace std;

void merge(int a[], int left, int mid, int right) {
    int n1 = mid - left + 1, n2 = right - mid;
    int L[1000], R[1000]; // pastikan ukuran cukup untuk data soal

    for (int i = 0; i < n1; i++) L[i] = a[left + i];
    for (int j = 0; j < n2; j++) R[j] = a[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) a[k++] = L[i++];
        else a[k++] = R[j++];
    }
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
}

void mergeSort(int a[], int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

int main() {
    const int N = 6;
    int data[N] = {38, 27, 43, 3, 9, 82};
    mergeSort(data, 0, N - 1);
    for (int i = 0; i < N; i++) cout << data[i] << " ";
    cout << endl;
    return 0;
}
