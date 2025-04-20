#include <iostream>
#include <algorithm>
using namespace std;

char board[51][51]; // 최대 50x50

int repaint(int x, int y) {
    int w_start = 0; // 왼쪽 위가 W인 경우
    int b_start = 0; // 왼쪽 위가 B인 경우

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            // 체스판의 기준 패턴 계산
            if ((i + j) % 2 == 0) { // 짝수 위치
                if (board[x + i][y + j] != 'W') w_start++;
                if (board[x + i][y + j] != 'B') b_start++;
            } else { // 홀수 위치
                if (board[x + i][y + j] != 'B') w_start++;
                if (board[x + i][y + j] != 'W') b_start++;
            }
        }
    }
    return min(w_start, b_start);
}

int main() {
    int N, M;
    cin >> N >> M;

    // 보드 입력
    for (int i = 0; i < N; i++) {
        cin >> board[i];
    }

    int min_repaint = 64; // 최대 64칸 모두 칠할 수 있으므로 초기값 64

    // 모든 가능한 8x8 구간 순회
    for (int i = 0; i <= N - 8; i++) {
        for (int j = 0; j <= M - 8; j++) {
            int result = repaint(i, j);
            if (result < min_repaint)
                min_repaint = result;
        }
    }

    cout << min_repaint << endl;
    return 0;
}
