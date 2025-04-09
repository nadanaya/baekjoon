#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    string croatia[] = {"c=", "c-", "dz=", "d-", "lj", "nj", "s=", "z="};

    for (int i = 0; i < 8; i++) {
        while (s.find(croatia[i]) != string::npos) {
            s.replace(s.find(croatia[i]), croatia[i].length(), "#"); // 하나의 문자로 대체
        }
    }

    cout << s.length() << endl;

    return 0;
}
