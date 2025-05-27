#include <iostream>
#include <cmath>
#include <string>
using namespace std;

// 재귀 함수: start부터 시작하는 길이 len인 문자열을 처리
void cantor(char *line, int start, int len) {
    if (len < 3) return;
    int third = len / 3;

    // 가운데 구간을 공백으로 바꾸기
    for (int i = start + third; i < start + 2 * third; i++) {
        line[i] = ' ';
    }

    // 양쪽 구간 재귀 호출
    cantor(line, start, third);
    cantor(line, start + 2 * third, third);
}

int main() {
    int N;
    while (cin >> N) {
        int size = pow(3, N); // 전체 문자열 길이
        char *line = new char[size + 1];

        // 문자열을 '-'로 초기화
        for (int i = 0; i < size; i++) {
            line[i] = '-';
        }
        line[size] = '\0';

        // 재귀로 칸토어 집합 구성
        cantor(line, 0, size);

        // 결과 출력
        cout << line << endl;

        delete[] line;
    }
    return 0;
}
