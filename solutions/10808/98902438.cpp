#include <iostream>
#include <string>
using namespace std;

int main() {
    string S;
    cin >> S;

    int cnt[26] = {0}; // 알파벳 a~z 개수를 저장할 배열

    for (char c : S) {
        cnt[c - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        cout << cnt[i] << " ";
    }

    return 0;
}
