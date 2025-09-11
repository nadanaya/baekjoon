#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s; // 한 줄 입력 (공백 없음)
    for (char c : s) {
        if (c >= 'A' && c <= 'Z') {
            cout << c;
        }
    }
    cout << '\n';
    return 0;
}
