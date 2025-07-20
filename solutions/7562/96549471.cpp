#include <iostream>
#include <queue>
#include <vector>
#include <tuple>
using namespace std;

const int MAX = 300;
int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1};
int dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};

int bfs(int l, int sx, int sy, int ex, int ey) {
    vector<vector<bool>> visited(l, vector<bool>(l, false));
    queue<tuple<int, int, int>> q;
    q.push({sx, sy, 0});
    visited[sx][sy] = true;

    while (!q.empty()) {
        auto [x, y, cnt] = q.front(); q.pop();

        if (x == ex && y == ey) return cnt;

        for (int i = 0; i < 8; ++i) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && ny >= 0 && nx < l && ny < l && !visited[nx][ny]) {
                visited[nx][ny] = true;
                q.push({nx, ny, cnt + 1});
            }
        }
    }

    return -1; // 도달 못하는 경우는 없다고 가정 (문제 조건 상)
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int l;
        cin >> l;

        int sx, sy;
        cin >> sx >> sy;

        int ex, ey;
        cin >> ex >> ey;

        cout << bfs(l, sx, sy, ex, ey) << '\n';
    }

    return 0;
}
