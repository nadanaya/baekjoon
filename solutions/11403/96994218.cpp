#include <stdio.h>

#define MAX 100

int main() {
    int N;
    int path[MAX][MAX];

    scanf("%d", &N);

    // 인접 행렬 입력
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            scanf("%d", &path[i][j]);

    // 플로이드-워셜 알고리즘 (경로 존재 여부)
    for (int k = 0; k < N; k++) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (path[i][k] && path[k][j])
                    path[i][j] = 1;
            }
        }
    }

    // 출력
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", path[i][j]);
        }
        printf("\n");
    }

    return 0;
}
