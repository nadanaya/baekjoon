#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> dp(N + 1, 0);       // 최소 연산 횟수 저장
    vector<int> prev(N + 1, 0);     // 경로 추적용

    for (int i = 2; i <= N; ++i) {
        dp[i] = dp[i - 1] + 1;
        prev[i] = i - 1;

        if (i % 2 == 0 && dp[i] > dp[i / 2] + 1) {
            dp[i] = dp[i / 2] + 1;
            prev[i] = i / 2;
        }

        if (i % 3 == 0 && dp[i] > dp[i / 3] + 1) {
            dp[i] = dp[i / 3] + 1;
            prev[i] = i / 3;
        }
    }

    // 최소 연산 횟수 출력
    cout << dp[N] << '\n';

    // 경로 출력 (역추적)
    vector<int> path;
    for (int cur = N; cur != 0; cur = prev[cur]) {
        path.push_back(cur);
    }

    // 출력은 N부터 1까지
    for (int i = 0; i < path.size(); ++i) {
        cout << path[i] << " ";
    }

    return 0;
}

