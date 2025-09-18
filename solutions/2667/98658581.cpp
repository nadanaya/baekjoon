#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N;
vector<string> board;
bool visited[25][25];
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

int dfs(int x, int y) {
    visited[x][y] = true;
    int cnt = 1; // 현재 집 포함
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx >= 0 && nx < N && ny >= 0 && ny < N) {
            if (!visited[nx][ny] && board[nx][ny] == '1') {
                cnt += dfs(nx, ny);
            }
        }
    }
    return cnt;
}

int main() {
    cin >> N;
    board.resize(N);
    for (int i = 0; i < N; i++) {
        cin >> board[i];
    }

    vector<int> complexes;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (!visited[i][j] && board[i][j] == '1') {
                int houseCount = dfs(i, j);
                complexes.push_back(houseCount);
            }
        }
    }

    sort(complexes.begin(), complexes.end());

    cout << complexes.size() << "\n";
    for (int cnt : complexes) {
        cout << cnt << "\n";
    }

    return 0;
}
