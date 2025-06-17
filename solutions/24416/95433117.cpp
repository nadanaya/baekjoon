#include <stdio.h>

int count1 = 0;  // 코드1 실행 횟수

int fib(int n) {
    if (n == 1 || n == 2) {
        count1++;
        return 1;
    }
    return fib(n - 1) + fib(n - 2);
}

int fibonacci(int n) {
    int f[41];  // 1-based index, n ≤ 40
    f[1] = f[2] = 1;
    int count2 = 0;  // 코드2 실행 횟수

    for (int i = 3; i <= n; i++) {
        f[i] = f[i - 1] + f[i - 2];
        count2++;
    }

    return count2;  // 코드2 실행 횟수 반환
}

int main() {
    int n;
    scanf("%d", &n);

    fib(n);  // 코드1 실행 횟수 계산
    int count2 = fibonacci(n);  // 코드2 실행 횟수 계산

    printf("%d %d\n", count1, count2);
    return 0;
}
