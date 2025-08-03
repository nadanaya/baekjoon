#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 1e9;

int main() {
    int N, D;
    cin >> N >> D;

    vector<vector<pair<int, int>>> shortcut(10001); // [시작점] -> {도착점, 거리}

    for (int i = 0; i < N; ++i) {
        int start, end, dist;
        cin >> start >> end >> dist;
        if (end > D) continue; // 도착지점이 고속도로 끝보다 크면 무시
        if (end - start <= dist) continue; // 지름길이 이득이 아니면 무시
        shortcut[start].push_back({end, dist});
    }

    vector<int> dp(D + 1, INF);
    dp[0] = 0;

    for (int i = 0; i <= D; ++i) {
        if (i > 0) dp[i] = min(dp[i], dp[i - 1] + 1); // 일반 고속도로 이용

        for (auto [end, dist] : shortcut[i]) {
            if (end <= D)
                dp[end] = min(dp[end], dp[i] + dist); // 지름길 이용
        }
    }

    cout << dp[D] << "\n";
    return 0;
}
