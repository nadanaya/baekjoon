#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

const int INF = 1e9;

int main() {
    int N;
    cin >> N;

    vector<vector<int>> cost(N, vector<int>(3));
    for (int i = 0; i < N; ++i)
        cin >> cost[i][0] >> cost[i][1] >> cost[i][2];

    int answer = INF;

    // 1번 집 색을 0,1,2 중 하나로 고정
    for (int first_color = 0; first_color < 3; ++first_color) {
        vector<vector<int>> dp(N, vector<int>(3, INF));

        // 1번 집 고정 색만 넣고 나머지는 불가능한 값으로 초기화
        dp[0][first_color] = cost[0][first_color];

        for (int i = 1; i < N; ++i) {
            dp[i][0] = min(dp[i-1][1], dp[i-1][2]) + cost[i][0];
            dp[i][1] = min(dp[i-1][0], dp[i-1][2]) + cost[i][1];
            dp[i][2] = min(dp[i-1][0], dp[i-1][1]) + cost[i][2];
        }

        // 마지막 집(N-1)의 색이 첫 색과 다르도록 체크
        for (int last_color = 0; last_color < 3; ++last_color) {
            if (last_color == first_color) continue;
            answer = min(answer, dp[N-1][last_color]);
        }
    }

    cout << answer << '\n';
    return 0;
}
