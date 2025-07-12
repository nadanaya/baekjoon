#include <iostream>

using namespace std;

// 팩토리얼 함수
int factorial(int n) {
    int result = 1;
    for (int i = 2; i <= n; ++i) result *= i;
    return result;
}

int main() {
    int N, K;
    cin >> N >> K;

    int result = factorial(N) / (factorial(K) * factorial(N - K));
    cout << result << '\n';

    return 0;
}
