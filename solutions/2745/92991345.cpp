#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    string N;
    int B;
    cin >> N >> B;

    int result = 0;
    int power = 1;

    // 뒤에서부터 자리수 계산
    for (int i = N.length() - 1; i >= 0; i--) {
        char ch = N[i];
        int value;

        if ('0' <= ch && ch <= '9') {
            value = ch - '0';
        } else {
            value = ch - 'A' + 10;
        }

        result += value * power;
        power *= B;
    }

    cout << result << endl;
    return 0;
}
