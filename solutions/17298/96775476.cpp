#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    vector<int> A(N), result(N, -1);
    stack<int> s;  // 인덱스를 저장하는 스택

    for (int i = 0; i < N; i++)
        cin >> A[i];

    for (int i = 0; i < N; i++) {
        while (!s.empty() && A[s.top()] < A[i]) {
            result[s.top()] = A[i];
            s.pop();
        }
        s.push(i);
    }

    for (int i = 0; i < N; i++)
        cout << result[i] << ' ';
    cout << '\n';

    return 0;
}
