#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Edge {
    int to, cost;
};

int N, M;
vector<Edge> graph[1001]; // 인접 리스트

int getDistance(int start, int end) {
    vector<int> dist(N + 1, -1); // 거리 기록 (-1이면 방문 안 함)
    queue<int> q;

    dist[start] = 0;
    q.push(start);

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        if (cur == end) return dist[cur]; // 도착 시 거리 반환

        for (auto &e : graph[cur]) {
            if (dist[e.to] == -1) { // 방문 안 했으면
                dist[e.to] = dist[cur] + e.cost;
                q.push(e.to);
            }
        }
    }
    return -1; // 도달 불가능 (트리에서는 이 경우 없음)
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < N - 1; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        graph[a].push_back({b, c});
        graph[b].push_back({a, c});
    }

    for (int i = 0; i < M; i++) {
        int u, v;
        cin >> u >> v;
        cout << getDistance(u, v) << "\n";
    }
}
