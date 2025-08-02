#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    // Step 1: 중심 노드에 리프 m개 연결
    for (int i = 1; i <= m; i++) {
        cout << "0 " << i << '\n';
    }

    // Step 2: 나머지 노드들 연결
    int attach = 1;
    for (int i = m + 1; i < n; i++) {
        cout << attach << " " << i << '\n';
        attach = i;
    }

    return 0;
}
