#include <iostream>
#include <vector>
using namespace std;

const int MAX = 100001;
vector<int> tree[MAX];
int subtree_size[MAX];
bool visited[MAX];

int dfs(int node) {
    visited[node] = true;
    subtree_size[node] = 1; // 자기 자신 포함
    for (int neighbor : tree[node]) {
        if (!visited[neighbor]) {
            subtree_size[node] += dfs(neighbor);
        }
    }
    return subtree_size[node];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, R, Q;
    cin >> N >> R >> Q;

    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u); // 양방향 연결
    }

    dfs(R); // 루트부터 시작

    while (Q--) {
        int u;
        cin >> u;
        cout << subtree_size[u] << "\n";
    }

    return 0;
}
