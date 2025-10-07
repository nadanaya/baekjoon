#include <iostream>
#include <queue>
using namespace std;

int main() {
    int M, N;
    cin >> M >> N;

    int box[1000][1000];
    queue<pair<int, int>> q;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> box[i][j];
            if (box[i][j] == 1) q.push({i, j}); // 익은 토마토 큐에 저장
        }
    }

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < N && ny >= 0 && ny < M && box[nx][ny] == 0) {
                box[nx][ny] = box[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }

    int days = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (box[i][j] == 0) {
                cout << -1;
                return 0;
            }
            days = max(days, box[i][j]);
        }
    }

    cout << days - 1;
    return 0;
}
