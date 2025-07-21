#include <iostream>
using namespace std;

int main() {
    int X;
    cin >> X;

    int line = 1;     // 현재 대각선 번호
    int sum = 0;      // 이전 대각선까지의 누적 합

    // X가 포함된 대각선을 찾기
    while (sum + line < X) {
        sum += line;
        line++;
    }

    // X는 현재 대각선의 몇 번째에 있는가?
    int idx = X - sum;

    int numerator, denominator;
    if (line % 2 == 0) {
        // 짝수 대각선: 위에서 아래로
        numerator = idx;
        denominator = line - idx + 1;
    } else {
        // 홀수 대각선: 아래에서 위로
        numerator = line - idx + 1;
        denominator = idx;
    }

    cout << numerator << "/" << denominator << endl;
    return 0;
}
