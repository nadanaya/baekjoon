#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

// 자리수 제곱합 계산
int sumSquareDigits(int x) {
    int sum = 0;
    while (x > 0) {
        int d = x % 10;
        sum += d * d;
        x /= 10;
    }
    return sum;
}

// 상근수 판별
bool isHappy(int x) {
    unordered_set<int> visited; // 등장한 값 저장
    while (x != 1 && visited.find(x) == visited.end()) {
        visited.insert(x);
        x = sumSquareDigits(x);
    }
    return x == 1;
}

// 에라토스테네스의 체
vector<bool> sieve(int n) {
    vector<bool> prime(n+1, true);
    prime[0] = prime[1] = false;
    for (int i = 2; i * i <= n; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= n; j += i) {
                prime[j] = false;
            }
        }
    }
    return prime;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<bool> prime = sieve(n);

    for (int i = 2; i <= n; i++) {
        if (prime[i] && isHappy(i)) {
            cout << i << "\n";
        }
    }
    return 0;
}
