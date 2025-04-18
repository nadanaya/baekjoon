#include <iostream>
using namespace std;

int main() {
    int a[9][9];
    int max = -1; // 입력값이 0 이상이므로 -1로 초기화
    int row = 0, col = 0;

    // 2차원 배열 입력
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> a[i][j];
            // 최대값 및 위치 갱신
            if (a[i][j] > max) {
                max = a[i][j];
                row = i + 1; // 문제에서 1-based index 출력 요구 시
                col = j + 1;
            }
        }
    }

    // 최대값 및 위치 출력
    cout << max << '\n';
    cout << row << ' ' << col << '\n';

    return 0;
}
