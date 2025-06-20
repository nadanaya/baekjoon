#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N;
vector<int> A;
int operators[4]; // +, -, *, /
int max_result = -1e9;
int min_result = 1e9;

void dfs(int index, int current) {
    if (index == N) {
        max_result = max(max_result, current);
        min_result = min(min_result, current);
        return;
    }

    for (int i = 0; i < 4; ++i) {
        if (operators[i] > 0) {
            operators[i]--;

            int next = current;
            if (i == 0) next += A[index];
            else if (i == 1) next -= A[index];
            else if (i == 2) next *= A[index];
            else if (i == 3) {
                // C++14 나눗셈 방식
                if (current < 0) next = -(-current / A[index]);
                else next = current / A[index];
            }

            dfs(index + 1, next);
            operators[i]++; // 백트래킹
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N;
    A.resize(N);

    for (int i = 0; i < N; ++i)
        cin >> A[i];

    for (int i = 0; i < 4; ++i)
        cin >> operators[i];

    dfs(1, A[0]);

    cout << max_result << '\n';
    cout << min_result << '\n';

    return 0;
}
