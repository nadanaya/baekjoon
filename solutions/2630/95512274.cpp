#include <iostream>
#include <vector>
using namespace std;

int paper[128][128];
int white = 0, blue = 0;

void countColor(int x, int y, int size) {
    int first = paper[x][y];
    bool same = true;

    for (int i = x; i < x + size; ++i) {
        for (int j = y; j < y + size; ++j) {
            if (paper[i][j] != first) {
                same = false;
                break;
            }
        }
        if (!same) break;
    }

    if (same) {
        if (first == 0) white++;
        else blue++;
    } else {
        int newSize = size / 2;
        countColor(x, y, newSize);                         // 1사분면
        countColor(x, y + newSize, newSize);               // 2사분면
        countColor(x + newSize, y, newSize);               // 3사분면
        countColor(x + newSize, y + newSize, newSize);     // 4사분면
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            cin >> paper[i][j];

    countColor(0, 0, N);

    cout << white << '\n' << blue << '\n';
    return 0;
}
