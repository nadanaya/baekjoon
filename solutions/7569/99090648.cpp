#include <stdio.h>
#include <queue>
using namespace std;

int M, N, H;
int box[100][100][100];
int dz[6] = {0, 0, 0, 0, 1, -1};
int dy[6] = {1, -1, 0, 0, 0, 0};
int dx[6] = {0, 0, 1, -1, 0, 0};

struct Point {
    int z, y, x;
};

queue<Point> q;

int main() {
    scanf("%d %d %d", &M, &N, &H);
    for (int h = 0; h < H; h++) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                scanf("%d", &box[h][i][j]);
                if (box[h][i][j] == 1) {
                    q.push({h, i, j}); // 익은 토마토를 큐에 넣음
                }
            }
        }
    }

    while (!q.empty()) {
        Point cur = q.front();
        q.pop();
        for (int dir = 0; dir < 6; dir++) {
            int nz = cur.z + dz[dir];
            int ny = cur.y + dy[dir];
            int nx = cur.x + dx[dir];
            if (nz >= 0 && nz < H && ny >= 0 && ny < N && nx >= 0 && nx < M) {
                if (box[nz][ny][nx] == 0) {
                    box[nz][ny][nx] = box[cur.z][cur.y][cur.x] + 1;
                    q.push({nz, ny, nx});
                }
            }
        }
    }

    int days = 0;
    for (int h = 0; h < H; h++) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                if (box[h][i][j] == 0) {
                    printf("-1\n");
                    return 0;
                }
                if (box[h][i][j] > days) {
                    days = box[h][i][j];
                }
            }
        }
    }

    printf("%d\n", days - 1); // 처음이 1이므로 하루 빼줌
    return 0;
}
