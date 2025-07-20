#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
#include <iomanip>
using namespace std;

struct Star {
    double x, y;
};

struct Edge {
    int u, v;
    double cost;
    bool operator<(const Edge &other) const {
        return cost < other.cost;
    }
};

int parent[101];

// Find 함수 (Union-Find)
int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

// Union 함수
void unionSet(int a, int b) {
    a = find(a);
    b = find(b);
    if (a != b) parent[b] = a;
}

// 거리 계산 함수
double getDistance(const Star& a, const Star& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

int main() {
    int n;
    cin >> n;

    vector<Star> stars(n);
    for (int i = 0; i < n; ++i)
        cin >> stars[i].x >> stars[i].y;

    // 부모 초기화
    for (int i = 0; i < n; ++i)
        parent[i] = i;

    // 모든 간선 만들기
    vector<Edge> edges;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            double dist = getDistance(stars[i], stars[j]);
            edges.push_back({i, j, dist});
        }
    }

    // 간선 정렬
    sort(edges.begin(), edges.end());

    // 크루스칼 알고리즘
    double result = 0.0;
    for (const auto& edge : edges) {
        if (find(edge.u) != find(edge.v)) {
            unionSet(edge.u, edge.v);
            result += edge.cost;
        }
    }

    // 소수점 둘째자리까지 출력
    cout << fixed << setprecision(2) << result << endl;
    return 0;
}
