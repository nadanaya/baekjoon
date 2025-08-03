#include <iostream>
#include <vector>
#include <stack>
#include <cstring>
using namespace std;

int N, M;
vector<int> G[101];       // i -> j: i가 j를 이김
vector<int> G_rev[101];   // i -> j: i가 j에게 짐

bool visited[101];

int dfs(int start, vector<int> graph[]) {
    int cnt = 0;
    stack<int> stk;
    memset(visited, false, sizeof(visited));
    visited[start] = true;
    stk.push(start);

    while (!stk.empty()) {
        int cur = stk.top();
        stk.pop();
        for (int next : graph[cur]) {
            if (!visited[next]) {
                visited[next] = true;
                stk.push(next);
                cnt++;
            }
        }
    }
    return cnt;
}

int main() {
    cin >> N >> M;
    for (int i = 0; i < M; ++i) {
        int a, b;
        cin >> a >> b;
        G[a].push_back(b);      // a wins over b
        G_rev[b].push_back(a);  // b loses to a
    }

    int knownRankCount = 0;
    for (int i = 1; i <= N; ++i) {
        int winCnt = dfs(i, G);
        int loseCnt = dfs(i, G_rev);
        if (winCnt + loseCnt == N - 1) {
            knownRankCount++;
        }
    }

    cout << knownRankCount << '\n';
    return 0;
}
