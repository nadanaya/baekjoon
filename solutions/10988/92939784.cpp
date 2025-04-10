#include <iostream>

#include <stack>

#include <string>

using namespace std;

int main() {

    string word;

    cin >> word;

    stack<char> s;

    int len = word.length();

    int mid = len / 2;

    // 문자열의 앞 절반을 스택에 넣음

    for (int i = 0; i < mid; ++i) {

        s.push(word[i]);

    }

    // 문자열 길이가 홀수일 경우 가운데 문자는 비교하지 않음

    if (len % 2 == 1) {

        mid++;

    }

    // 문자열의 뒷 절반과 스택의 문자 비교

    for (int i = mid; i < len; ++i) {

        if (s.top() != word[i]) {

            cout << 0 << endl;  // 팰린드롬 아님

            return 0;

        }

        s.pop();

    }

    cout << 1 << endl;  // 팰린드롬

    return 0;

}

