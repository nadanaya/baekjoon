#include <iostream>
#include <stack>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> A(n);
    unordered_map<int, int> freq;
    for (int i = 0; i < n; ++i) {
        cin >> A[i];
        freq[A[i]]++;  // 등장 횟수 계산
    }

    vector<int> result(n, -1);
    stack<int> s;  // 인덱스 저장용

    for (int i = n - 1; i >= 0; --i) {
        // 스택에서 현재 원소보다 등장 횟수가 작거나 같은 것은 제거
        while (!s.empty() && freq[A[s.top()]] <= freq[A[i]]) {
            s.pop();
        }

        if (!s.empty()) {
            result[i] = A[s.top()];
        }

        s.push(i);
    }

    // 출력
    for (int i = 0; i < n; ++i) {
        cout << result[i] << " ";
    }

    return 0;
}
