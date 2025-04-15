#include <iostream>
#include <string>
using namespace std;

bool isGroupWord(const string& word) {
    bool visited[26] = { false };
    char prev = 0;

    for (char ch : word) {
        if (ch != prev) {
            if (visited[ch - 'a']) {
                return false; // 중간에 끊겼다가 다시 나온 문자 발견
            }
            visited[ch - 'a'] = true;
        }
        prev = ch;
    }

    return true; // 그룹 단어임
}

int main() {
    int N, count = 0;
    cin >> N;

    for (int i = 0; i < N; ++i) {
        string word;
        cin >> word;

        if (isGroupWord(word)) {
            ++count;
        }
    }

    cout << count << endl;
    return 0;
}
