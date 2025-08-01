#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int N, M;
int dx[8] = { -1, -1, -1, 0, 1, 1, 1, 0 };
int dy[8] = { -1, 0, 1, 1, 1, 0, -1, -1 };

int main() {
    cin >> N >> M;
    vector<vector<int>> map(N, vector<int>(M));
    vector<vector<int>> dist(N, vector<int>(M, -1));
    queue<pair<int, int>> q;

    // 입력 및 상어 위치 큐에 삽입
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            cin >> map[i][j];
            if (map[i][j] == 1) {
                q.push({ i, j });
                dist[i][j] = 0;
            }
        }
    }

    // 다중 시작점 BFS
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int dir = 0; dir < 8; ++dir) {
            int nx = x + dx[dir];
            int ny = y + dy[dir];

            if (nx >= 0 && nx < N && ny >= 0 && ny < M && dist[nx][ny] == -1) {
                dist[nx][ny] = dist[x][y] + 1;
                q.push({ nx, ny });
            }
        }
    }

    // 최댓값 찾기
    int maxSafeDistance = 0;
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < M; ++j)
            maxSafeDistance = max(maxSafeDistance, dist[i][j]);

    cout << maxSafeDistance << endl;
    return 0;
}
