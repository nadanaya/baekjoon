#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int M, N;
    cin >> M >> N;

    // 0부터 N까지 소수 여부를 저장하는 벡터
    vector<bool> isPrime(N + 1, true);

    // 0과 1은 소수가 아님
    isPrime[0] = isPrime[1] = false;

    // 에라토스테네스의 체
    for (int i = 2; i * i <= N; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= N; j += i) {
                isPrime[j] = false;
            }
        }
    }

    // M부터 N까지 출력
    for (int i = M; i <= N; i++) {
        if (isPrime[i]) {
            cout << i << '\n';
        }
    }

    return 0;
}
