#include <stdio.h>
#include <stdlib.h>

// 비교 함수 for qsort
int compare(const void *a, const void *b) {
    int x = *(int*)a;
    int y = *(int*)b;
    if (x < y) return -1;
    else if (x > y) return 1;
    else return 0;
}

// 이진 탐색 함수
int binary_search(int arr[], int size, int target) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == target) return 1;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return 0;
}

int main() {
    int N, M;
    scanf("%d", &N);
    
    int A[100000];
    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }

    // 정렬
    qsort(A, N, sizeof(int), compare);

    scanf("%d", &M);
    for (int i = 0; i < M; i++) {
        int x;
        scanf("%d", &x);
        // 존재 여부 출력
        printf("%d\n", binary_search(A, N, x));
    }

    return 0;
}
