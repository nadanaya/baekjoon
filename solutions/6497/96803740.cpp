#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, cost;
    bool operator<(const Edge &other) const {
        return cost < other.cost;
    }
};

const int MAX = 200001;
int parent[MAX];

// 유니온 파인드
int find(int x) {
    if (x == parent[x]) return x;
    return parent[x] = find(parent[x]);
}

bool unite(int a, int b) {
    int pa = find(a);
    int pb = find(b);
    if (pa == pb) return false;
    parent[pb] = pa;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (true) {
        int m, n;
        cin >> m >> n;
        if (m == 0 && n == 0) break;

        vector<Edge> edges;
        long long total_cost = 0;

        for (int i = 0; i < n; ++i) {
            int x, y, z;
            cin >> x >> y >> z;
            edges.push_back({x, y, z});
            total_cost += z;
        }

        sort(edges.begin(), edges.end());

        // 유니온 파인드 초기화
        for (int i = 0; i < m; ++i)
            parent[i] = i;

        long long mst_cost = 0;
        for (const auto &e : edges) {
            if (unite(e.u, e.v)) {
                mst_cost += e.cost;
            }
        }

        cout << total_cost - mst_cost << '\n';
    }

    return 0;
}
