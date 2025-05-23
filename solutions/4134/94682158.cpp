#include <iostream>
#include <cmath>
using namespace std;

// 소수 판별 함수
bool isPrime(long long n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long n;
        cin >> n;

        // n 이상인 가장 작은 소수를 찾을 때까지 증가
        while (!isPrime(n)) {
            n++;
        }

        cout << n << endl;
    }

    return 0;
}
