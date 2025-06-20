#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAX = 100001;
vector<int> graph[MAX];
int order[MAX];
int cnt = 1;

void dfs(int node) {
    order[node] = cnt++;
    for (int next : graph[node]) {
        if (order[next] == 0) {
            dfs(next);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M, R;
    cin >> N >> M >> R;

    // 간선 입력
    for (int i = 0; i < M; i++) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    // 인접 정점 내림차순 정렬
    for (int i = 1; i <= N; i++) {
        sort(graph[i].rbegin(), graph[i].rend());  // 내림차순 정렬
    }

    dfs(R);

    // 방문 순서 출력
    for (int i = 1; i <= N; i++) {
        cout << order[i] << '\n';
    }

    return 0;
}
