#include <iostream>
#include <string>
using namespace std;

int main() {
    string words[5];

    // 5줄 입력 받기
    for (int i = 0; i < 5; i++) {
        cin >> words[i];
    }

    // 최대 15글자까지 검사
    for (int col = 0; col < 15; col++) {
        for (int row = 0; row < 5; row++) {
            if (col < words[row].length()) {
                cout << words[row][col];
            }
        }
    }

    return 0;
}
