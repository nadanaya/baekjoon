#include <iostream>
#include <tuple>

using namespace std;
using ll = long long;

// 확장 유클리드 알고리즘
ll gcdExtended(ll a, ll b, ll &x, ll &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    ll x1, y1;
    ll d = gcdExtended(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return d;
}

// 곱셈역 찾기: a * inv ≡ 1 (mod n)
ll modInverse(ll a, ll n) {
    ll x, y;
    ll g = gcdExtended(a, n, x, y);
    if (g != 1) return -1; // 역원 존재하지 않음
    return (x % n + n) % n; // 음수 방지
}

int main() {
    ll N, A;
    cin >> N >> A;

    ll additiveInverse = (N - A) % N;
    ll multiplicativeInverse = modInverse(A, N);

    cout << additiveInverse << " " << multiplicativeInverse << '\n';

    return 0;
}
