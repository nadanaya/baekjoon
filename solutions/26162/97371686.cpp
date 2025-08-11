#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int MAXA = 118;
    vector<bool> isPrime(MAXA + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= MAXA; ++i) {
        if (isPrime[i]) {
            for (int j = i * i; j <= MAXA; j += i) isPrime[j] = false;
        }
    }

    // 소수 목록(선택적)
    vector<int> primes;
    for (int i = 2; i <= MAXA; ++i) if (isPrime[i]) primes.push_back(i);

    int N; 
    if (!(cin >> N)) return 0;
    while (N--) {
        int a; cin >> a;
        bool ok = false;
        for (int p : primes) {
            if (p > a) break;
            int q = a - p;
            if (q >= 2 && q <= MAXA && isPrime[q]) { ok = true; break; }
        }
        cout << (ok ? "Yes" : "No") << '\n';
    }
    return 0;
}
