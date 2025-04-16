#include <stdio.h>
#include <string.h>

int main() {
    char str[1000001];  // 최대 길이 1,000,000 + null 문자
    int count = 0;

    // 한 줄 입력 받기
    fgets(str, sizeof(str), stdin);

    // 첫 번째 단어 분리
    char *token = strtok(str, " \n");  // 공백과 개행 기준으로 나눔

    // 단어가 NULL이 아닐 때까지 반복하며 개수 세기
    while (token != NULL) {
        count++;
        token = strtok(NULL, " \n");
    }

    printf("%d\n", count);
    return 0;
}
