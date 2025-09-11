#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

struct Edge {
    int to;
    int weight;
};

const int MAX = 10001;
vector<Edge> tree[MAX];
bool visited[MAX];
int farNode, maxDist;

void dfs(int node, int dist) {
    visited[node] = true;
    if (dist > maxDist) {
        maxDist = dist;
        farNode = node;
    }
    for (auto &e : tree[node]) {
        if (!visited[e.to]) {
            dfs(e.to, dist + e.weight);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n - 1; i++) {
        int parent, child, w;
        cin >> parent >> child >> w;
        tree[parent].push_back({child, w});
        tree[child].push_back({parent, w}); // 양방향으로 저장
    }

    // 1단계: 루트(1)에서 가장 먼 노드 찾기
    memset(visited, false, sizeof(visited));
    maxDist = 0;
    dfs(1, 0);

    // 2단계: 그 노드에서 가장 먼 노드 찾기
    memset(visited, false, sizeof(visited));
    maxDist = 0;
    dfs(farNode, 0);

    cout << maxDist << '\n';
    return 0;
}
