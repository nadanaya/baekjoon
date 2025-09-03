#include <iostream>
#include <vector>
using namespace std;

int N;
vector<string> video;

string compress(int x, int y, int size) {
    char first = video[x][y];
    bool same = true;

    // 해당 영역이 모두 같은 값인지 검사
    for (int i = x; i < x + size; i++) {
        for (int j = y; j < y + size; j++) {
            if (video[i][j] != first) {
                same = false;
                break;
            }
        }
        if (!same) break;
    }

    if (same) {
        return string(1, first); // "0" 또는 "1"
    }

    int half = size / 2;
    return "(" +
           compress(x, y, half) +                      // 왼쪽 위
           compress(x, y + half, half) +               // 오른쪽 위
           compress(x + half, y, half) +               // 왼쪽 아래
           compress(x + half, y + half, half) +        // 오른쪽 아래
           ")";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    video.resize(N);
    for (int i = 0; i < N; i++) {
        cin >> video[i];
    }

    cout << compress(0, 0, N) << "\n";
    return 0;
}
