#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
using namespace std;

int T, n, m;
int indegree[501];
bool adj[501][501]; // 인접 행렬
int last_year[501];

int main() {
    cin >> T;
    while (T--) {
        cin >> n;

        // 초기화
        memset(adj, 0, sizeof(adj));
        memset(indegree, 0, sizeof(indegree));

        // 작년 순위 입력
        for (int i = 1; i <= n; ++i) {
            cin >> last_year[i];
        }

        // 작년 순위를 기반으로 방향 그래프 만들기
        for (int i = 1; i <= n; ++i) {
            for (int j = i + 1; j <= n; ++j) {
                int high = last_year[i];
                int low = last_year[j];
                adj[high][low] = true;
                indegree[low]++;
            }
        }

        // 순위가 바뀐 정보 입력
        cin >> m;
        for (int i = 0; i < m; ++i) {
            int a, b;
            cin >> a >> b;

            // 간선 방향을 뒤집는다
            if (adj[a][b]) {
                adj[a][b] = false;
                adj[b][a] = true;
                indegree[b]--;
                indegree[a]++;
            } else {
                adj[b][a] = false;
                adj[a][b] = true;
                indegree[a]--;
                indegree[b]++;
            }
        }

        // 위상 정렬 시작
        queue<int> q;
        vector<int> result;
        bool ambiguous = false;
        bool impossible = false;

        for (int i = 1; i <= n; ++i) {
            if (indegree[i] == 0)
                q.push(i);
        }

        for (int i = 0; i < n; ++i) {
            if (q.empty()) {
                impossible = true;
                break;
            }
            if (q.size() > 1) {
                ambiguous = true;
                break;
            }

            int now = q.front();
            q.pop();
            result.push_back(now);

            for (int j = 1; j <= n; ++j) {
                if (adj[now][j]) {
                    indegree[j]--;
                    if (indegree[j] == 0)
                        q.push(j);
                }
            }
        }

        if (impossible) {
            cout << "IMPOSSIBLE\n";
        } else if (ambiguous) {
            cout << "?\n";
        } else {
            for (int x : result) cout << x << ' ';
            cout << '\n';
        }
    }

    return 0;
}
