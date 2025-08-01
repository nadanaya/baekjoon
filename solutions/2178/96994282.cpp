#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int maze[MAX][MAX];
int visited[MAX][MAX];
int N, M;

typedef struct {
    int x, y;
} Point;

typedef struct {
    Point data[MAX * MAX];
    int front, rear;
} Queue;

void enqueue(Queue *q, Point p) {
    q->data[q->rear++] = p;
}

Point dequeue(Queue *q) {
    return q->data[q->front++];
}

int isEmpty(Queue *q) {
    return q->front == q->rear;
}

int dx[4] = { -1, 1, 0, 0 };  // 상 하
int dy[4] = { 0, 0, -1, 1 };  // 좌 우

int bfs(int x, int y) {
    Queue q = { .front = 0, .rear = 0 };
    enqueue(&q, (Point){x, y});
    visited[x][y] = 1;

    while (!isEmpty(&q)) {
        Point current = dequeue(&q);
        int cx = current.x;
        int cy = current.y;

        for (int i = 0; i < 4; i++) {
            int nx = cx + dx[i];
            int ny = cy + dy[i];

            if (nx >= 0 && nx < N && ny >= 0 && ny < M) {
                if (maze[nx][ny] == 1 && visited[nx][ny] == 0) {
                    visited[nx][ny] = visited[cx][cy] + 1;
                    enqueue(&q, (Point){nx, ny});
                }
            }
        }
    }

    return visited[N - 1][M - 1];
}

int main() {
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++) {
        char line[MAX + 1];
        scanf("%s", line); // 문자열로 입력받아서
        for (int j = 0; j < M; j++) {
            maze[i][j] = line[j] - '0';  // 문자 '1'을 정수 1로 변환
        }
    }

    printf("%d\n", bfs(0, 0));

    return 0;
}
