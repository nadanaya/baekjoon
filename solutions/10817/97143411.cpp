#include <stdio.h>

int main() {
    int A, B, C;
    scanf("%d %d %d", &A, &B, &C);

    int second;

    // 조건을 통해 두 번째로 큰 수 판단
    if ((A >= B && A <= C) || (A <= B && A >= C)) {
        second = A;
    } else if ((B >= A && B <= C) || (B <= A && B >= C)) {
        second = B;
    } else {
        second = C;
    }

    printf("%d\n", second);
    return 0;
}
