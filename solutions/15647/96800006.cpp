#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

const int MAX = 300005;
vector<pair<int, int>> tree[MAX];
int subtree_size[MAX];
ll dist_sum[MAX];
int N;

void dfs1(int node, int parent) {
    subtree_size[node] = 1;
    for (auto [child, dist] : tree[node]) {
        if (child == parent) continue;
        dfs1(child, node);
        subtree_size[node] += subtree_size[child];
        dist_sum[1] += 1LL * dist * subtree_size[child];
    }
}

void dfs2(int node, int parent) {
    for (auto [child, dist] : tree[node]) {
        if (child == parent) continue;
        // rerooting: 이동하는 만큼 전체 거리 합을 보정
        dist_sum[child] = dist_sum[node] + 1LL * dist * (N - 2 * subtree_size[child]);
        dfs2(child, node);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    for (int i = 0; i < N - 1; ++i) {
        int u, v, d;
        cin >> u >> v >> d;
        tree[u].emplace_back(v, d);
        tree[v].emplace_back(u, d);
    }

    dfs1(1, 0);  // root: 1
    dfs2(1, 0);  // reroot

    for (int i = 1; i <= N; ++i) {
        cout << dist_sum[i] << '\n';
    }

    return 0;
}
