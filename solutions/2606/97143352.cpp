#include <iostream>
#include <vector>
using namespace std;

const int MAX = 101;
vector<int> graph[MAX]; // 인접 리스트
bool visited[MAX];      // 방문 체크
int infected = 0;       // 감염된 컴퓨터 수

void dfs(int node) {
    visited[node] = true;

    for (int next : graph[node]) {
        if (!visited[next]) {
            infected++;
            dfs(next);
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    // 그래프 입력
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a); // 무방향
    }

    // DFS 시작
    dfs(1);

    cout << infected << endl;

    return 0;
}
