#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v;
    int cost;
    bool operator<(const Edge& other) const {
        return cost < other.cost;
    }
};

const int MAX = 10001;
int parent[MAX];

// 유니온 파인드: find
int find(int x) {
    if (x == parent[x]) return x;
    return parent[x] = find(parent[x]);
}

// 유니온 파인드: union
bool unite(int a, int b) {
    int pa = find(a);
    int pb = find(b);
    if (pa == pb) return false;  // 사이클 발생
    parent[pb] = pa;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int V, E;
    cin >> V >> E;

    vector<Edge> edges(E);
    for (int i = 0; i < E; ++i) {
        cin >> edges[i].u >> edges[i].v >> edges[i].cost;
    }

    // 1. 간선 정렬
    sort(edges.begin(), edges.end());

    // 2. 유니온 파인드 초기화
    for (int i = 1; i <= V; ++i) parent[i] = i;

    // 3. MST 구성
    long long total_cost = 0;
    int edge_count = 0;
    for (const auto& e : edges) {
        if (unite(e.u, e.v)) {
            total_cost += e.cost;
            edge_count++;
            if (edge_count == V - 1) break;
        }
    }

    cout << total_cost << '\n';
    return 0;
}
