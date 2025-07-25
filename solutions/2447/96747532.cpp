#include <iostream>
#include <vector>
using namespace std;

void draw(vector<vector<char>>& board, int x, int y, int size) {
    if (size == 1) {
        board[x][y] = '*';
        return;
    }

    int newSize = size / 3;

    for (int dx = 0; dx < 3; dx++) {
        for (int dy = 0; dy < 3; dy++) {
            if (dx == 1 && dy == 1) continue;  // 가운데는 공백
            draw(board, x + dx * newSize, y + dy * newSize, newSize);
        }
    }
}

int main() {
    int N;
    cin >> N;

    vector<vector<char>> board(N, vector<char>(N, ' '));  // 공백으로 초기화

    draw(board, 0, 0, N);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << board[i][j];
        cout << '\n';
    }

    return 0;
}
