#include <iostream>
using namespace std;

// 한수인지 판별하는 함수
bool isHansu(int x) {
    if (x < 100) return true; // 1자리, 2자리 수는 모두 한수
    int a = x / 100;         // 백의 자리
    int b = (x / 10) % 10;   // 십의 자리
    int c = x % 10;          // 일의 자리
    return (a - b == b - c);
}

int main() {
    int N;
    cin >> N;

    int count = 0;
    for (int i = 1; i <= N; i++) {
        if (isHansu(i)) count++;
    }

    cout << count << endl;
    return 0;
}
