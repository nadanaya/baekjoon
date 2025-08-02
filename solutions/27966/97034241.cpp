#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // 거리 합: (n-1)^2
    cout << 1LL * (n - 1) * (n - 1) << '\n';

    // 스타 트리: 1에 나머지 다 연결
    for (int i = 2; i <= n; ++i) {
        cout << "1 " << i << '\n';
    }

    return 0;
}

