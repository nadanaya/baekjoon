#include <iostream>
#include <vector>

using namespace std;

const int MAX = 4000000;

int main() {
    int N;
    cin >> N;

    // 1. 에라토스테네스의 체로 소수 구하기
    vector<bool> is_prime(N + 1, true);
    vector<int> primes;

    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= N; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= N; j += i) {
                is_prime[j] = false;
            }
        }
    }

    for (int i = 2; i <= N; ++i) {
        if (is_prime[i]) {
            primes.push_back(i);
        }
    }

    // 2. 투 포인터로 연속된 소수의 합을 찾기
    int left = 0, right = 0, sum = 0, result = 0;
    int size = primes.size();

    while (true) {
        if (sum >= N) {
            if (sum == N) result++;
            sum -= primes[left++];
        } else if (right == size) {
            break;
        } else {
            sum += primes[right++];
        }
    }

    cout << result << '\n';
    return 0;
}
