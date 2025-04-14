#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;

    int count[26] = {0};

    // 대소문자 구분 없이 알파벳 빈도 계산
    for (char c : s) {
        c = toupper(c); // 대문자로 변환
        count[c - 'A']++;
    }

    int maxCount = 0;
    char result = '?';
    for (int i = 0; i < 26; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
            result = 'A' + i;
        } else if (count[i] == maxCount) {
            result = '?'; // 중복된 최댓값
        }
    }

    cout << result << endl;
    return 0;
}
