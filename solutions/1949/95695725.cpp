#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAX = 10001;
int N;
int people[MAX];
vector<int> tree[MAX];
int dp[MAX][2];
bool visited[MAX];

void dfs(int node) {
    visited[node] = true;
    dp[node][0] = 0;
    dp[node][1] = people[node];

    for (int next : tree[node]) {
        if (!visited[next]) {
            dfs(next);
            dp[node][0] += max(dp[next][0], dp[next][1]); // 이 마을을 우수로 안 뽑음
            dp[node][1] += dp[next][0];                   // 이 마을을 우수로 뽑음 → 자식은 우수로 못 뽑음
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N;
    for (int i = 1; i <= N; ++i)
        cin >> people[i];

    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    dfs(1); // 루트를 1번으로 가정

    cout << max(dp[1][0], dp[1][1]) << '\n';
    return 0;
}
