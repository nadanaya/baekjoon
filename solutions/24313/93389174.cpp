#include <iostream>
using namespace std;

int main() {
    int a1, a0;
    cin >> a1 >> a0;

    int c;
    cin >> c;

    int n0;
    cin >> n0;

    // 조건: a1 * n + a0 <= c * n for all n >= n0
    // 이 조건은 n = n0에서만 확인하면 됨 (이하라면 전체 범위에서도 참)
    if (a1 * n0 + a0 <= c * n0 && a1 <= c) {
        cout << 1;
    } else {
        cout << 0;
    }

    return 0;
}
