#include<iostream>
#include<algorithm>
using namespace std;

int main() {
    int x, y, w, h;
    cin >> x >> y >> w >> h;
    if (1 <= w && 1 <= h && w <= 1000 && h <= 1000 && 1 <= x && x <= w - 1 && 1 <= y && y <= h - 1) {
        int minDist = min({x, y, w - x, h - y});
        cout << minDist;
    }
}
