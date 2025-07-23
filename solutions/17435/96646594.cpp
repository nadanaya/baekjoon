#include <iostream>
#include <vector>
using namespace std;

const int LOG = 20; // 2^19 > 500000
const int MAX = 200001;

int jump[LOG][MAX];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin >> m;

    for (int i = 1; i <= m; ++i) {
        cin >> jump[0][i]; // f(x)
    }

    // 점프 테이블 전처리: jump[k][x] = f^{2^k}(x)
    for (int k = 1; k < LOG; ++k) {
        for (int x = 1; x <= m; ++x) {
            jump[k][x] = jump[k - 1][jump[k - 1][x]];
        }
    }

    int Q;
    cin >> Q;

    while (Q--) {
        int n, x;
        cin >> n >> x;

        for (int k = 0; k < LOG; ++k) {
            if (n & (1 << k)) {
                x = jump[k][x];
            }
        }

        cout << x << '\n';
    }

    return 0;
}
