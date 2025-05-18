#include <stdio.h>
#define MAX 100000

int stack[MAX];
char result[MAX * 2]; // 결과 저장
int top = -1;
int res_index = 0;

void push(int num) {
    stack[++top] = num;
    result[res_index++] = '+';
}

int pop() {
    result[res_index++] = '-';
    return stack[top--];
}

int main() {
    int n, num, i, current = 1, valid = 1;
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        while (current <= num) {
            push(current++);
        }

        if (stack[top] == num) {
            pop();
        } else {
            valid = 0;
            break;
        }
    }

    if (!valid) {
        printf("NO\n");
    } else {
        for (i = 0; i < res_index; i++) {
            printf("%c\n", result[i]);
        }
    }

    return 0;
}
