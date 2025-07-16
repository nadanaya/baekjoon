#include <stdio.h>
#define MAX 1000

int main() {
    int N, i, j;
    int P[MAX];
    int sum = 0, total = 0;

    scanf("%d", &N);
    for(i = 0; i < N; i++) {
        scanf("%d", &P[i]);
    }

    // 삽입 정렬로 오름차순 정렬
    for(i = 1; i < N; i++) {
        int key = P[i];
        j = i - 1;
        while(j >= 0 && P[j] > key) {
            P[j + 1] = P[j];
            j--;
        }
        P[j + 1] = key;
    }

    // 누적 시간 계산
    for(i = 0; i < N; i++) {
        sum += P[i];       // 각 사람이 기다린 시간
        total += sum;      // 전체 시간 합계
    }

    printf("%d\n", total);
    return 0;
}
