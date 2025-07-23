#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> dist(n + 1, vector<int>(n + 1, INF));
    vector<vector<int>> next(n + 1, vector<int>(n + 1, 0));

    // 자기 자신으로 가는 비용은 0
    for (int i = 1; i <= n; ++i) {
        dist[i][i] = 0;
    }

    // 버스 정보 입력
    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        // 여러 간선 중 최소 비용만 저장
        if (dist[a][b] > c) {
            dist[a][b] = c;
            next[a][b] = b;
        }
    }

    // Floyd-Warshall
    for (int k = 1; k <= n; ++k) {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                if (dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                    next[i][j] = next[i][k];
                }
            }
        }
    }

    // 최소 비용 출력
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (dist[i][j] == INF)
                cout << 0 << " ";
            else
                cout << dist[i][j] << " ";
        }
        cout << '\n';
    }

    // 경로 복원 출력
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (dist[i][j] == INF || i == j) {
                cout << 0 << '\n';
                continue;
            }

            vector<int> path;
            int cur = i;
            path.push_back(cur);
            while (cur != j) {
                cur = next[cur][j];
                path.push_back(cur);
            }

            cout << path.size() << " ";
            for (int city : path)
                cout << city << " ";
            cout << '\n';
        }
    }

    return 0;
}
