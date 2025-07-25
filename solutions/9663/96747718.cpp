#include <iostream>
using namespace std;

int N, answer = 0;
int col[15];  // col[row] = 퀸이 놓인 열 번호

bool isSafe(int row, int c) {
    for (int i = 0; i < row; i++) {
        if (col[i] == c || abs(col[i] - c) == row - i)
            return false;  // 같은 열 또는 대각선에 있음
    }
    return true;
}

void solve(int row) {
    if (row == N) {
        answer++;
        return;
    }

    for (int c = 0; c < N; c++) {
        if (isSafe(row, c)) {
            col[row] = c;
            solve(row + 1);
        }
    }
}

int main() {
    cin >> N;
    solve(0);
    cout << answer << '\n';
    return 0;
}
