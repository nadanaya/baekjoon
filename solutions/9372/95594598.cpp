#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;

        // 간선 입력은 무시해도 됨. 항상 연결되어 있음
        for (int i = 0; i < M; i++) {
            int a, b;
            cin >> a >> b;
        }

        // 항상 최소 비행기 수는 N - 1
        cout << (N - 1) << '\n';
    }
    return 0;
}
