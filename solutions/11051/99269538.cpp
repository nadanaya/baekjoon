#include <iostream>
using namespace std;

const int MOD = 10007;
long long fact[1001], invFact[1001];

// 빠른 거듭제곱: base^exp % MOD
long long power(long long base, long long exp) {
    long long result = 1;
    while (exp > 0) {
        if (exp % 2 == 1)
            result = (result * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return result;
}

// 팩토리얼과 역팩토리얼 전처리
void preprocess() {
    fact[0] = 1;
    for (int i = 1; i <= 1000; i++)
        fact[i] = (fact[i - 1] * i) % MOD;

    invFact[1000] = power(fact[1000], MOD - 2); // fact[1000]의 역원
    for (int i = 999; i >= 0; i--)
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
}

// 이항 계수 nCk 계산
long long nCk(int n, int k) {
    if (k < 0 || k > n) return 0;
    return fact[n] * invFact[k] % MOD * invFact[n - k] % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    preprocess(); // 전처리 수행
    cout << nCk(n, k) % MOD;
    return 0;
}
