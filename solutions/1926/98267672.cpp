#include <iostream>
#include <queue>
#include <algorithm>
#include <utility>   // pair 사용 시 필요
using namespace std;

int n, m;
int board[500][500];      // 도화지 정보
bool visited[500][500];   // 방문 여부 체크

// 상하좌우 방향 벡터
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int bfs(int x, int y) {
    queue<pair<int,int>> q;
    q.push({x, y});
    visited[x][y] = true;
    int area = 1; // 그림 넓이

    while (!q.empty()) {
        int cx = q.front().first;
        int cy = q.front().second;
        q.pop();

        for (int d = 0; d < 4; d++) {
            int nx = cx + dx[d];
            int ny = cy + dy[d];

            if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
            if (!visited[nx][ny] && board[nx][ny] == 1) {
                visited[nx][ny] = true;
                q.push({nx, ny});
                area++;
            }
        }
    }
    return area;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> board[i][j];
        }
    }

    int count = 0;
    int max_area = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (board[i][j] == 1 && !visited[i][j]) {
                count++;
                max_area = max(max_area, bfs(i, j));
            }
        }
    }

    cout << count << "\n" << max_area << "\n";
    return 0;
}
