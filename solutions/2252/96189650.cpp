#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int MAX = 32001;
vector<int> graph[MAX];
int indegree[MAX];

int main() {
    int N, M;
    cin >> N >> M;

    // 간선 정보 입력 및 진입차수 계산
    for (int i = 0; i < M; ++i) {
        int A, B;
        cin >> A >> B;
        graph[A].push_back(B); // A -> B
        indegree[B]++;
    }

    queue<int> q;

    // 진입 차수가 0인 노드들을 큐에 삽입
    for (int i = 1; i <= N; ++i) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    // 위상 정렬
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        cout << cur << " ";

        for (int next : graph[cur]) {
            indegree[next]--;
            if (indegree[next] == 0) {
                q.push(next);
            }
        }
    }

    return 0;
}
