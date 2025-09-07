#include <bits/stdc++.h>
using namespace std;

int N, M;
int lab[9][9]; // 연구소 지도
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

int bfs(vector<pair<int,int>> &virus) {
    int temp[9][9];
    memcpy(temp, lab, sizeof(lab));

    queue<pair<int,int>> q;
    for (auto &v : virus) q.push(v);

    while (!q.empty()) {
        auto [x, y] = q.front(); q.pop();
        for (int d=0; d<4; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];
            if (nx>=0 && nx<N && ny>=0 && ny<M) {
                if (temp[nx][ny] == 0) {
                    temp[nx][ny] = 2;
                    q.push({nx, ny});
                }
            }
        }
    }

    int safe = 0;
    for (int i=0; i<N; i++) {
        for (int j=0; j<M; j++) {
            if (temp[i][j] == 0) safe++;
        }
    }
    return safe;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N >> M;
    vector<pair<int,int>> emptyCell;
    vector<pair<int,int>> virus;

    for (int i=0; i<N; i++) {
        for (int j=0; j<M; j++) {
            cin >> lab[i][j];
            if (lab[i][j] == 0) emptyCell.push_back({i,j});
            if (lab[i][j] == 2) virus.push_back({i,j});
        }
    }

    int ans = 0;
    // 빈 칸 중 3곳 선택 (조합)
    int sz = emptyCell.size();
    for (int i=0; i<sz; i++) {
        for (int j=i+1; j<sz; j++) {
            for (int k=j+1; k<sz; k++) {
                auto [x1,y1] = emptyCell[i];
                auto [x2,y2] = emptyCell[j];
                auto [x3,y3] = emptyCell[k];

                lab[x1][y1] = lab[x2][y2] = lab[x3][y3] = 1; // 벽 세우기
                ans = max(ans, bfs(virus));
                lab[x1][y1] = lab[x2][y2] = lab[x3][y3] = 0; // 복구
            }
        }
    }

    cout << ans << "\n";
    return 0;
}
