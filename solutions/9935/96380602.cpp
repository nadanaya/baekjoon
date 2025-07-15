#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main() {
    string str, bomb;
    cin >> str >> bomb;

    string result;

    for (char c : str) {
        result.push_back(c);

        // 폭발 문자열 길이 이상 쌓였을 때만 검사
        if (result.size() >= bomb.size()) {
            bool isBomb = true;

            for (int i = 0; i < bomb.size(); ++i) {
                if (result[result.size() - bomb.size() + i] != bomb[i]) {
                    isBomb = false;
                    break;
                }
            }

            // 폭발 문자열 발견 → 제거
            if (isBomb) {
                for (int i = 0; i < bomb.size(); ++i) {
                    result.pop_back();
                }
            }
        }
    }

    if (result.empty())
        cout << "FRULA" << endl;
    else
        cout << result << endl;

    return 0;
}
