#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return *(int*)b - *(int*)a; // 내림차순
}

int main() {
    int N, k;
    scanf("%d %d", &N, &k);

    int scores[1000];
    for (int i = 0; i < N; i++) {
        scanf("%d", &scores[i]);
    }

    qsort(scores, N, sizeof(int), compare);

    printf("%d\n", scores[k - 1]); // k번째 점수 (인덱스는 k-1)
    return 0;
}
