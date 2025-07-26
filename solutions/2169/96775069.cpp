#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = -1e9;

int main() {
    int N, M;
    cin >> N >> M;

    vector<vector<int>> map(N, vector<int>(M));
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            cin >> map[i][j];

    vector<vector<int>> dp(N, vector<int>(M, INF));
    dp[0][0] = map[0][0];

    // 첫 번째 줄은 오른쪽 방향만 가능
    for (int j = 1; j < M; j++)
        dp[0][j] = dp[0][j - 1] + map[0][j];

    // 나머지 줄은 위에서 내려오고 좌우 탐색
    for (int i = 1; i < N; i++) {
        vector<int> left(M, INF), right(M, INF);

        // 왼쪽부터 탐색
        left[0] = dp[i - 1][0] + map[i][0];
        for (int j = 1; j < M; j++)
            left[j] = max(left[j - 1], dp[i - 1][j]) + map[i][j];

        // 오른쪽부터 탐색
        right[M - 1] = dp[i - 1][M - 1] + map[i][M - 1];
        for (int j = M - 2; j >= 0; j--)
            right[j] = max(right[j + 1], dp[i - 1][j]) + map[i][j];

        // 둘 중 최대값을 dp에 기록
        for (int j = 0; j < M; j++)
            dp[i][j] = max(left[j], right[j]);
    }

    cout << dp[N - 1][M - 1] << '\n';
    return 0;
}
