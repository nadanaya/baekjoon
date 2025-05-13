#include <iostream>
#include <string>
using namespace std;

bool isVPS(const string& str) {
    int count = 0;
    for (char ch : str) {
        if (ch == '(') {
            count++;
        } else if (ch == ')') {
            count--;
        }
        if (count < 0) return false; // 닫는 괄호가 더 많음
    }
    return count == 0; // 열고 닫은 괄호 수가 같아야 함
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        string str;
        cin >> str;
        if (isVPS(str)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
