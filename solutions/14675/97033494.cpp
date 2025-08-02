#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;

    vector<vector<int>> tree(N + 1);
    vector<pair<int, int>> edges(N);  // 간선 정보 저장 (1-based indexing)

    for (int i = 1; i <= N - 1; ++i) {
        int a, b;
        cin >> a >> b;
        tree[a].push_back(b);
        tree[b].push_back(a);
        edges[i] = {a, b}; // i번째 간선 저장
    }

    int Q;
    cin >> Q;
    while (Q--) {
        int t, k;
        cin >> t >> k;

        if (t == 1) {
            // 단절점 판별: 연결된 간선 수가 1이면 NO, 아니면 YES
            if (tree[k].size() <= 1)
                cout << "no\n";
            else
                cout << "yes\n";
        } else if (t == 2) {
            // 트리의 모든 간선은 단절선
            cout << "yes\n";
        }
    }

    return 0;
}
