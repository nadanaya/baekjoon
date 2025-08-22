#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int dx[8] = {0, 0, -1, 1, -1, -1, 1, 1}; // 상하좌우 + 대각선
int dy[8] = {-1, 1, 0, 0, -1, 1, -1, 1};

void bfs(int x, int y, vector<vector<int>> &map, vector<vector<bool>> &visited, int w, int h) {
    queue<pair<int,int>> q;
    q.push({x,y});
    visited[y][x] = true;

    while(!q.empty()) {
        int cx = q.front().first;
        int cy = q.front().second;
        q.pop();

        for(int i=0; i<8; i++) {
            int nx = cx + dx[i];
            int ny = cy + dy[i];
            if(nx >= 0 && nx < w && ny >= 0 && ny < h) {
                if(!visited[ny][nx] && map[ny][nx] == 1) {
                    visited[ny][nx] = true;
                    q.push({nx,ny});
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    while(true) {
        int w, h;
        cin >> w >> h;
        if(w == 0 && h == 0) break;

        vector<vector<int>> map(h, vector<int>(w));
        vector<vector<bool>> visited(h, vector<bool>(w, false));

        for(int i=0; i<h; i++) {
            for(int j=0; j<w; j++) {
                cin >> map[i][j];
            }
        }

        int islandCount = 0;
        for(int i=0; i<h; i++) {
            for(int j=0; j<w; j++) {
                if(map[i][j] == 1 && !visited[i][j]) {
                    bfs(j, i, map, visited, w, h);
                    islandCount++;
                }
            }
        }

        cout << islandCount << "\n";
    }

    return 0;
}
