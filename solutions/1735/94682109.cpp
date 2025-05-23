#include <iostream>
using namespace std;

// 최대공약수(GCD) 구하는 함수 (유클리드 호제법)
int gcd(int a, int b) {
    while (b != 0) {
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a;
}

int main() {
    int a, b, c, d;
    cin >> a >> b; // 첫 번째 분수 a/b
    cin >> c >> d; // 두 번째 분수 c/d

    // 두 분수의 합: 분자 = a*d + b*c, 분모 = b*d
    int numerator = a * d + b * c;
    int denominator = b * d;

    // 기약분수로 만들기 위해 분자와 분모를 GCD로 나눔
    int g = gcd(numerator, denominator);
    numerator /= g;
    denominator /= g;

    // 결과 출력
    cout << numerator << " " << denominator << endl;

    return 0;
}

