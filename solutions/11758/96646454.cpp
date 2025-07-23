#include <iostream>
using namespace std;

int main() {
    int x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> x3 >> y3;

    // 외적 계산
    int cross = (x2 - x1)*(y3 - y2) - (y2 - y1)*(x3 - x2);

    if (cross > 0) cout << 1 << '\n';       // 반시계
    else if (cross < 0) cout << -1 << '\n'; // 시계
    else cout << 0 << '\n';                 // 일직선

    return 0;
}
