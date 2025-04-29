#include <iostream>
using namespace std;

// 각 자릿수의 합을 구하는 함수
int digit_sum(int num) {
    int sum = 0;
    while (num > 0) {
        sum += num % 10;  // 각 자릿수 더함
        num /= 10;
    }
    return sum;
}

int main() {
    int N;
    cin >> N;

    int result = 0;

    // 생성자 후보는 N - 54부터 시작 (최대 자릿수합은 9 * 6 = 54)
    for (int i = N - 54; i < N; i++) {
        if (i + digit_sum(i) == N) {
            result = i;
            break;  // 가장 작은 생성자 찾으면 종료
        }
    }

    cout << result << endl;
    return 0;
}
