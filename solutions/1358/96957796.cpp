#include <iostream>
#include <cmath>
using namespace std;

bool isInside(int px, int py, int W, int H, int X, int Y) {
    int r = H / 2;

    // 직사각형 안에 있는 경우
    if (px >= X && px <= X + W && py >= Y && py <= Y + H) return true;

    // 왼쪽 원
    int cx1 = X, cy1 = Y + r;
    if ((px - cx1)*(px - cx1) + (py - cy1)*(py - cy1) <= r*r) return true;

    // 오른쪽 원
    int cx2 = X + W, cy2 = Y + r;
    if ((px - cx2)*(px - cx2) + (py - cy2)*(py - cy2) <= r*r) return true;

    return false;
}

int main() {
    int W, H, X, Y, P;
    cin >> W >> H >> X >> Y >> P;

    int count = 0;
    for (int i = 0; i < P; ++i) {
        int px, py;
        cin >> px >> py;
        if (isInside(px, py, W, H, X, Y)) {
            ++count;
        }
    }

    cout << count << endl;
    return 0;
}
