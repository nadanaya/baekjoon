#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAX = 1000;
vector<int> primes;

// 에라토스테네스의 체를 이용하여 소수 구하기
void sieve() {
    vector<bool> is_prime(MAX, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i < MAX; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j < MAX; j += i)
                is_prime[j] = false;
        }
    }
    for (int i = 2; i < MAX; ++i) {
        if (is_prime[i])
            primes.push_back(i);
    }
}

int main() {
    sieve(); // 소수 리스트 미리 생성

    int T;
    cin >> T;
    while (T--) {
        int K;
        cin >> K;
        bool found = false;

        for (int i = 0; i < primes.size() && !found; ++i) {
            for (int j = i; j < primes.size() && !found; ++j) {
                for (int k = j; k < primes.size(); ++k) {
                    int sum = primes[i] + primes[j] + primes[k];
                    if (sum == K) {
                        vector<int> result = {primes[i], primes[j], primes[k]};
                        sort(result.begin(), result.end());
                        cout << result[0] << " " << result[1] << " " << result[2] << "\n";
                        found = true;
                        break;
                    }
                    if (sum > K) break; // 가지치기
                }
            }
        }

        if (!found)
            cout << 0 << "\n";
    }

    return 0;
}
