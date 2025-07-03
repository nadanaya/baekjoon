#include <iostream>
#include <vector>
using namespace std;

const int MAX = 246912;
vector<bool> is_prime(MAX + 1, true);

void sieve() {
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= MAX; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= MAX; j += i) {
                is_prime[j] = false;
            }
        }
    }
}

int count_primes_in_range(int n) {
    int count = 0;
    for (int i = n + 1; i <= 2 * n; ++i) {
        if (is_prime[i]) count++;
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve();  // 소수 미리 계산

    int n;
    while (cin >> n && n != 0) {
        cout << count_primes_in_range(n) << '\n';
    }

    return 0;
}
