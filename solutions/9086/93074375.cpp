#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    string str;

    for (int i = 0; i < T; i++) {
        cin >> str;
        // 문자열의 첫 글자와 마지막 글자를 연속해서 출력
        cout << str[0] << str[str.length() - 1] << endl;
    }

    return 0;
}
