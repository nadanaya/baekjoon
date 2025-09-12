#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, cost;
    bool operator<(const Edge &other) const {
        return cost < other.cost;
    }
};

vector<int> parent, rnk;

int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

bool unite(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;
    if (rnk[a] < rnk[b]) swap(a, b);
    parent[b] = a;
    if (rnk[a] == rnk[b]) rnk[a]++;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<Edge> edges(M);
    for (int i = 0; i < M; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].cost;
    }

    sort(edges.begin(), edges.end());

    parent.resize(N+1);
    rnk.resize(N+1, 0);
    for (int i = 1; i <= N; i++) parent[i] = i;

    long long mstCost = 0;
    int maxEdge = 0;

    for (auto &e : edges) {
        if (unite(e.u, e.v)) {
            mstCost += e.cost;
            maxEdge = max(maxEdge, e.cost);
        }
    }

    cout << mstCost - maxEdge << "\n";

    return 0;
}
