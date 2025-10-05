#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;
    int result = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            st.push('(');  // 쇠막대기 시작
        } else {  // s[i] == ')'
            st.pop();  // 일단 닫히니까 pop
            if (s[i - 1] == '(') {
                // 바로 이전이 '('면 레이저
                result += st.size();
            } else {
                // 쇠막대기의 끝
                result += 1;
            }
        }
    }

    cout << result;
    return 0;
}
