#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

struct Edge {
    int to;
    int weight;
};

int V;
vector<Edge> graph[100001];
bool visited[100001];
int farNode, maxDist;

void dfs(int node, int dist) {
    visited[node] = true;
    if (dist > maxDist) {
        maxDist = dist;
        farNode = node;
    }
    for (auto &next : graph[node]) {
        if (!visited[next.to]) {
            dfs(next.to, dist + next.weight);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> V;
    for (int i = 0; i < V; i++) {
        int from;
        cin >> from;
        while (true) {
            int to, weight;
            cin >> to;
            if (to == -1) break;
            cin >> weight;
            graph[from].push_back({to, weight});
        }
    }

    // 1. 임의의 노드에서 가장 먼 노드 찾기
    memset(visited, false, sizeof(visited));
    maxDist = 0;
    dfs(1, 0);

    // 2. 찾은 노드에서 다시 DFS → 지름 구하기
    memset(visited, false, sizeof(visited));
    maxDist = 0;
    dfs(farNode, 0);

    cout << maxDist << "\n";
    return 0;
}
