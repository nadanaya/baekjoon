#include <iostream>
#include <stack>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    int N;
    cin >> N;

    string expr;
    cin >> expr;

    double values[26];  // A~Z 최대 26개

    for (int i = 0; i < N; ++i) {
        cin >> values[i];
    }

    stack<double> st;

    for (char ch : expr) {
        if ('A' <= ch && ch <= 'Z') {
            // 피연산자: 해당하는 값 스택에 push
            st.push(values[ch - 'A']);
        } else {
            // 연산자: 두 피연산자 pop 후 계산
            double b = st.top(); st.pop();
            double a = st.top(); st.pop();

            switch (ch) {
                case '+': st.push(a + b); break;
                case '-': st.push(a - b); break;
                case '*': st.push(a * b); break;
                case '/': st.push(a / b); break;
            }
        }
    }

    // 결과 소수점 둘째 자리까지 출력
    cout << fixed << setprecision(2) << st.top() << endl;

    return 0;
}
