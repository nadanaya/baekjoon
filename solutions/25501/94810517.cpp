#include <stdio.h>
#include <string.h>

int count; // 재귀 호출 횟수

int recursion(const char *s, int l, int r) {
    count++;
    if (l >= r) return 1;
    else if (s[l] != s[r]) return 0;
    else return recursion(s, l + 1, r - 1);
}

int isPalindrome(const char *s) {
    count = 0; // 호출 횟수 초기화
    int result = recursion(s, 0, strlen(s) - 1);
    return result;
}

int main() {
    int T;
    char s[1001]; // 최대 길이 1000 + '\0'

    scanf("%d", &T);

    while (T--) {
        scanf("%s", s);
        int result = isPalindrome(s);
        printf("%d %d\n", result, count);
    }

    return 0;
}
