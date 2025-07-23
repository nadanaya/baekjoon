#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
const int MAX = 4000000;
const int MOD = 1000000007;

vector<ll> fact(MAX + 1);
vector<ll> invFact(MAX + 1);

// 거듭제곱 역원: a^b mod MOD
ll modPow(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b % 2) res = res * a % MOD;
        a = a * a % MOD;
        b /= 2;
    }
    return res;
}

// 이항계수 nCk mod MOD
ll comb(int n, int k) {
    if (k < 0 || k > n) return 0;
    return fact[n] * invFact[k] % MOD * invFact[n - k] % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 전처리: 팩토리얼과 역팩토리얼
    fact[0] = 1;
    for (int i = 1; i <= MAX; ++i) {
        fact[i] = fact[i - 1] * i % MOD;
    }

    invFact[MAX] = modPow(fact[MAX], MOD - 2);
    for (int i = MAX - 1; i >= 0; --i) {
        invFact[i] = invFact[i + 1] * (i + 1) % MOD;
    }

    // 쿼리 처리
    int M;
    cin >> M;
    while (M--) {
        int n, k;
        cin >> n >> k;
        cout << comb(n, k) << '\n';
    }

    return 0;
}
