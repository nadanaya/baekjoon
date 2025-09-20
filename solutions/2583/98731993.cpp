#include <bits/stdc++.h>
using namespace std;

int M, N, K;
int board[100][100];
bool visited[100][100];
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

bool isValid(int y, int x) {
    return y >= 0 && y < M && x >= 0 && x < N;
}

int bfs(int sy, int sx) {
    queue<pair<int,int>> q;
    q.push({sy, sx});
    visited[sy][sx] = true;
    int area = 1;

    while(!q.empty()) {
        int y = q.front().first;
        int x = q.front().second;
        q.pop();

        for(int dir=0; dir<4; dir++) {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            if(isValid(ny,nx) && !visited[ny][nx] && board[ny][nx]==0) {
                visited[ny][nx] = true;
                q.push({ny,nx});
                area++;
            }
        }
    }
    return area;
}

int main() {
    cin >> M >> N >> K;

    for(int i=0;i<K;i++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for(int y=y1;y<y2;y++)
            for(int x=x1;x<x2;x++)
                board[y][x] = 1;
    }

    vector<int> areas;

    for(int y=0;y<M;y++) {
        for(int x=0;x<N;x++) {
            if(!visited[y][x] && board[y][x]==0) {
                areas.push_back(bfs(y,x));
            }
        }
    }

    sort(areas.begin(), areas.end());

    cout << areas.size() << "\n";
    for(int i=0;i<areas.size();i++) {
        if(i) cout << " ";
        cout << areas[i];
    }
    cout << "\n";

    return 0;
}

