#include <iostream>
#include <string>
using namespace std;

int main() {
    unsigned int N; // 10억 이하 자연수
    int B;          // 2진법 ~ 36진법
    cin >> N >> B;

    string result = "";

    while (N > 0) {
        int remainder = N % B;
        if (remainder < 10)
            result = char('0' + remainder) + result;
        else
            result = char('A' + (remainder - 10)) + result;
        N /= B;
    }

    cout << result << endl;

    return 0;
}
