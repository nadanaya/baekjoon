#include <iostream>
#include <vector>
using namespace std;

const int MAX = 100001;
vector<int> tree[MAX];
int parent[MAX];
bool visited[MAX];

void dfs(int node) {
    visited[node] = true;
    for (int next : tree[node]) {
        if (!visited[next]) {
            parent[next] = node;
            dfs(next);
        }
    }
}

int main() {
    int n;
    cin >> n;

    // 트리 입력
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    // 루트를 1로 하여 DFS 시작
    dfs(1);

    // 결과 출력
    for (int i = 2; i <= n; i++) {
        cout << parent[i] << '\n';
    }

    return 0;
}
