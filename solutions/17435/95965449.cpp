#include <iostream>
#include <vector>
using namespace std;

const int MAX_M = 200001;
const int MAX_LOG = 20; // because 2^19 > 500,000

int up[MAX_LOG][MAX_M];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin >> m;

    // 0단계 (2^0 = 1 단계 이동) 초기화
    for (int i = 1; i <= m; ++i) {
        cin >> up[0][i];
    }

    // 점프 테이블 구성: up[k][i] = f^{2^k}(i)
    for (int k = 1; k < MAX_LOG; ++k) {
        for (int i = 1; i <= m; ++i) {
            up[k][i] = up[k - 1][up[k - 1][i]];
        }
    }

    int Q;
    cin >> Q;
    while (Q--) {
        int n, x;
        cin >> n >> x;

        for (int k = 0; k < MAX_LOG; ++k) {
            if (n & (1 << k)) {
                x = up[k][x];
            }
        }
        cout << x << '\n';
    }

    return 0;
}
