#include <iostream>
using namespace std;

int dp[30][30];

int combination(int n, int r) {
    if (dp[n][r] > 0) return dp[n][r];
    if (r == 0 || n == r) return dp[n][r] = 1;
    return dp[n][r] = combination(n - 1, r - 1) + combination(n - 1, r);
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;
        cout << combination(M, N) << endl;
    }
    return 0;
}

