#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int N, M;
vector<pair<int, int>> graph[101];  // graph[X] = (Y, K): X를 만드는데 Y가 K개 필요
int in_degree[101];                 // 진입 차수
int dp[101][101];                   // dp[X][i]: X를 만들기 위해 i번 기본 부품이 필요한 개수

int main() {
    cin >> N >> M;
    for (int i = 0; i < M; i++) {
        int X, Y, K;
        cin >> X >> Y >> K;
        graph[Y].push_back({X, K}); // Y -> X, Y가 K개 필요
        in_degree[X]++;
    }

    queue<int> q;
    // 기본 부품은 진입 차수가 0인 부품
    for (int i = 1; i <= N; i++) {
        if (in_degree[i] == 0) {
            q.push(i);
            dp[i][i] = 1; // 기본 부품은 자기 자신만 1개 필요
        }
    }

    while (!q.empty()) {
        int now = q.front();
        q.pop();

        for (auto& [next, count] : graph[now]) {
            // 현재 now 부품의 기본 부품 정보를 next에 누적
            for (int i = 1; i <= N; i++) {
                dp[next][i] += dp[now][i] * count;
            }

            if (--in_degree[next] == 0) {
                q.push(next);
            }
        }
    }

    // 완제품 N을 만드는 데 필요한 기본 부품만 출력
    for (int i = 1; i < N; i++) {
        if (dp[N][i] > 0) {
            cout << i << ' ' << dp[N][i] << '\n';
        }
    }
    return 0;
}
