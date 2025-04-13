#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    // N이 1인 경우 아무것도 출력하지 않음
    if (N == 1) return 0;

    for (int i = 2; i * i <= N; i++) {
        while (N % i == 0) {
            cout << i << endl;
            N /= i;
        }
    }

    // 마지막에 남은 수가 1보다 크면 그것도 소인수
    if (N > 1) {
        cout << N << endl;
    }

    return 0;
}

