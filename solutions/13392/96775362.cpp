#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 1e9;

int N;
string curr, target;
int dp[10001][10];

int main() {
    cin >> N;
    cin >> curr >> target;

    for (int i = 0; i <= N; i++)
        for (int j = 0; j < 10; j++)
            dp[i][j] = INF;

    dp[0][0] = 0;  // 초기 상태

    for (int i = 0; i < N; i++) {
        for (int rot = 0; rot < 10; rot++) {
            if (dp[i][rot] == INF) continue;

            int c = (curr[i] - '0' + rot) % 10;
            int t = target[i] - '0';

            // 왼쪽으로 돌리기 (0~9)
            int l = (t - c + 10) % 10;
            int newRot = (rot + l) % 10;
            dp[i+1][newRot] = min(dp[i+1][newRot], dp[i][rot] + l);

            // 오른쪽으로 돌리기
            int r = (c - t + 10) % 10;
            dp[i+1][rot] = min(dp[i+1][rot], dp[i][rot] + r);
        }
    }

    int result = INF;
    for (int i = 0; i < 10; i++)
        result = min(result, dp[N][i]);

    cout << result << '\n';
    return 0;
}
