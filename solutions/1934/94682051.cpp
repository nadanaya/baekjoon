#include <iostream>
using namespace std;

// 최대공약수(GCD)를 구하는 함수 (유클리드 호제법)
int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

// 최소공배수(LCM)를 구하는 함수
int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

int main() {
    int T;
    cin >> T;  // 테스트 케이스 개수

    for (int i = 0; i < T; ++i) {
        int A, B;
        cin >> A >> B;
        cout << lcm(A, B) << endl;
    }

    return 0;
}
