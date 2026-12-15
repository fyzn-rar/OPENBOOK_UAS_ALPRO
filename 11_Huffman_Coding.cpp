// HUFFMAN CODING: gabungkan dua frekuensi terkecil berulang kali.
// Versi sederhana untuk membangun panjang kode optimal.
// Simbol dan frekuensi diubah sesuai soal. Untuk frekuensi sama, bentuk pohon bisa berbeda.
#include <iostream>
#include <string>
using namespace std;

struct Node {
    int freq;
    string label;
    int left, right;
    bool active;
};

int main() {
    const int N = 4;
    string symbol[N] = {"A", "B", "C", "D"};
    int freq[N] = {5, 9, 12, 13}; // ganti frekuensi soal

    Node nodes[2 * N];
    for (int i = 0; i < N; i++) {
        nodes[i].freq = freq[i];
        nodes[i].label = symbol[i];
        nodes[i].left = nodes[i].right = -1;
        nodes[i].active = true;
    }

    int totalNodes = N;
    while (true) {
        int first = -1, second = -1;
        for (int i = 0; i < totalNodes; i++) {
            if (!nodes[i].active) continue;
            if (first == -1 || nodes[i].freq < nodes[first].freq) {
                second = first;
                first = i;
            } else if (second == -1 || nodes[i].freq < nodes[second].freq) {
                second = i;
            }
        }
        if (second == -1) break;

        nodes[first].active = false;
        nodes[second].active = false;
        nodes[totalNodes].freq = nodes[first].freq + nodes[second].freq;
        nodes[totalNodes].label = nodes[first].label + nodes[second].label;
        nodes[totalNodes].left = first;
        nodes[totalNodes].right = second;
        nodes[totalNodes].active = true;
        totalNodes++;
    }

    int root = totalNodes - 1;
    int stackNode[2 * N], stackDepth[2 * N], top = 0;
    stackNode[top] = root; stackDepth[top++] = 0;
    int totalBits = 0;

    while (top > 0) {
        int node = stackNode[--top];
        int depth = stackDepth[top];
        if (nodes[node].left == -1 && nodes[node].right == -1) {
            cout << nodes[node].label << " : panjang kode " << depth << endl;
            totalBits += nodes[node].freq * depth;
        } else {
            stackNode[top] = nodes[node].left; stackDepth[top++] = depth + 1;
            stackNode[top] = nodes[node].right; stackDepth[top++] = depth + 1;
        }
    }
    cout << "Total bit terkompresi = " << totalBits << endl;
    return 0;
}
