#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int pos[26];
    for (int i = 0; i < 26; i++) {
        pos[i] = -1; // 모든 알파벳을 -1로 초기화
    }

    for (int i = 0; i < s.length(); i++) {
        int index = s[i] - 'a';
        if (pos[index] == -1) { // 처음 등장한 경우만 저장
            pos[index] = i;
        }
    }

    for (int i = 0; i < 26; i++) {
        cout << pos[i] << " ";
    }
    cout << endl;
    return 0;
}
