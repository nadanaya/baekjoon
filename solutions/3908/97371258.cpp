#include <iostream>
#include <vector>
using namespace std;

vector<int> getPrimes(int limit) {
    vector<bool> isPrime(limit+1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= limit; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= limit; j += i) {
                isPrime[j] = false;
            }
        }
    }
    vector<int> primes;
    for (int i = 2; i <= limit; i++) {
        if (isPrime[i]) primes.push_back(i);
    }
    return primes;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    vector<int> primes = getPrimes(1120);
    // dp[s][c] = 합이 s이고 c개의 서로 다른 소수를 사용하는 경우의 수
    vector<vector<int>> dp(1121, vector<int>(15, 0));
    dp[0][0] = 1;

    for (int p : primes) {
        for (int s = 1120; s >= p; s--) {
            for (int c = 1; c <= 14; c++) {
                dp[s][c] += dp[s - p][c - 1];
            }
        }
    }

    while (T--) {
        int n, k;
        cin >> n >> k;
        cout << dp[n][k] << "\n";
    }

    return 0;
}
