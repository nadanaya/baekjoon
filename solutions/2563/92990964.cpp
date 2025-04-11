#include <iostream>
using namespace std;

int main() {
    bool paper[100][100] = { false }; // 도화지 초기화
    int n; // 색종이 수
    cin >> n;

    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;

        // (x, y)부터 (x+10, y+10)까지 색종이 영역을 true로 표시
        for (int row = x; row < x + 10; row++) {
            for (int col = y; col < y + 10; col++) {
                paper[row][col] = true;
            }
        }
    }

    int area = 0;

    // true로 표시된 칸 개수 세기
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            if (paper[i][j]) {
                area++;
            }
        }
    }

    cout << area << endl;
    return 0;
}
