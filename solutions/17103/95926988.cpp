#include <iostream>
#include <vector>
using namespace std;

const int MAX = 1000000;

// 소수 여부를 저장할 벡터
vector<bool> is_prime(MAX + 1, true);

// 에라토스테네스의 체
void sieve() {
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= MAX; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= MAX; j += i)
                is_prime[j] = false;
        }
    }
}

int count_goldbach_partitions(int n) {
    int count = 0;
    for (int p = 2; p <= n / 2; ++p) {
        if (is_prime[p] && is_prime[n - p]) {
            count++;
        }
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve();  // 소수 미리 계산

    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        cout << count_goldbach_partitions(N) << '\n';
    }

    return 0;
}
