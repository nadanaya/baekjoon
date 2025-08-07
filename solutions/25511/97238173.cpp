#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<vector<int>> tree(n); // 인접 리스트

    // 간선 입력
    for (int i = 0; i < n - 1; ++i) {
        int p, c;
        cin >> p >> c;
        tree[p].push_back(c);
    }

    // 값 입력 및 값 → 정점 번호 매핑
    vector<int> values(n);
    unordered_map<int, int> value_to_node;
    for (int i = 0; i < n; ++i) {
        cin >> values[i];
        value_to_node[values[i]] = i;
    }

    // BFS로 깊이 계산
    vector<int> depth(n, -1);
    queue<int> q;
    q.push(0);
    depth[0] = 0;

    while (!q.empty()) {
        int cur = q.front(); q.pop();
        for (int child : tree[cur]) {
            depth[child] = depth[cur] + 1;
            q.push(child);
        }
    }

    // k 값의 정점 번호 찾기
    int node_with_k = value_to_node[k];
    cout << depth[node_with_k] << endl;

    return 0;
}
