#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> passengers(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> passengers[i];
    }

    int max_len;
    cin >> max_len;

    // 누적합 계산
    vector<int> prefix(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        prefix[i] = prefix[i - 1] + passengers[i];
    }

    // dp[i][j]: i번째 기관차까지 사용, j번째 객차까지 고려했을 때 최대 손님 수
    vector<vector<int>> dp(4, vector<int>(n + 1, 0));

    for (int i = 1; i <= 3; ++i) {
        for (int j = i * max_len; j <= n; ++j) {
            int current_sum = prefix[j] - prefix[j - max_len];
            dp[i][j] = max(dp[i][j - 1], dp[i - 1][j - max_len] + current_sum);
        }
    }

    cout << dp[3][n] << '\n';
    return 0;
}