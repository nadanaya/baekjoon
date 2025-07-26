#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    vector<vector<int>> graph(N + 1);
    vector<int> in_degree(N + 1, 0);

    for (int i = 0; i < M; ++i) {
        int A, B;
        cin >> A >> B;
        graph[A].push_back(B);
        in_degree[B]++;
    }

    priority_queue<int, vector<int>, greater<int>> pq;

    // 진입 차수 0인 노드 삽입
    for (int i = 1; i <= N; ++i)
        if (in_degree[i] == 0)
            pq.push(i);

    vector<int> result;

    while (!pq.empty()) {
        int now = pq.top();
        pq.pop();
        result.push_back(now);

        for (int next : graph[now]) {
            in_degree[next]--;
            if (in_degree[next] == 0)
                pq.push(next);
        }
    }

    for (int x : result)
        cout << x << ' ';
    cout << '\n';

    return 0;
}
