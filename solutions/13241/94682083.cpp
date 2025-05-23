#include <iostream>
using namespace std;

// 최대공약수 (GCD) 함수 - 유클리드 알고리즘 사용
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// 최소공배수 (LCM) 함수
long long lcm(long long a, long long b) {
    return (a / gcd(a, b)) * b; // 오버플로 방지
}

int main() {
    long long A, B;
    cin >> A >> B;

    cout << lcm(A, B) << endl;
    return 0;
}

