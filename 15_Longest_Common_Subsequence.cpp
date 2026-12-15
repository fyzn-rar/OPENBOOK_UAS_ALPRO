// LONGEST COMMON SUBSEQUENCE (LCS)
// Mencari panjang subsekuens terpanjang yang sama pada dua string.
// Subsekuens tidak harus berurutan berdampingan, tetapi urutan karakter dijaga.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string A = "ABCBDAB"; // ganti string pertama
    string B = "BDCABA";  // ganti string kedua
    int m = A.length(), n = B.length();
    int dp[205][205] = {0}; // pastikan panjang string <= 200

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (A[i-1] == B[j-1]) dp[i][j] = dp[i-1][j-1] + 1;
            else if (dp[i-1][j] >= dp[i][j-1]) dp[i][j] = dp[i-1][j];
            else dp[i][j] = dp[i][j-1];
        }
    }

    cout << "Panjang LCS = " << dp[m][n] << endl;
    return 0;
}
