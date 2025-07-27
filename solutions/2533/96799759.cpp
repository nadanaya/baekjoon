#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAX = 1000001;
vector<int> tree[MAX];
int dp[MAX][2];       // dp[i][0]: 얼리 아답터 X, dp[i][1]: 얼리 아답터 O
bool visited[MAX];

void dfs(int node) {
    visited[node] = true;
    dp[node][0] = 0;  // node가 얼리 아답터가 아닐 때
    dp[node][1] = 1;  // node가 얼리 아답터일 때

    for (int child : tree[node]) {
        if (!visited[child]) {
            dfs(child);
            dp[node][0] += dp[child][1];  // node가 얼리 아답터가 아니면 자식은 무조건 얼리 아답터
            dp[node][1] += min(dp[child][0], dp[child][1]);  // 최소 얼리 아답터 수
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    dfs(1);  // 트리의 루트 노드를 1로 가정
    cout << min(dp[1][0], dp[1][1]) << '\n';  // 최소 얼리 아답터 수
    return 0;
}
