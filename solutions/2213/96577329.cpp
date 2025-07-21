#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAX = 10001;

int n;
int weight[MAX];
vector<int> tree[MAX];
int dp[MAX][2]; // 0: not selected, 1: selected
bool visited[MAX];
vector<int> result;

void dfs(int node, int parent) {
    dp[node][0] = 0;
    dp[node][1] = weight[node];

    for (int child : tree[node]) {
        if (child == parent) continue;

        dfs(child, node);

        dp[node][0] += max(dp[child][0], dp[child][1]);
        dp[node][1] += dp[child][0];
    }
}

void trace(int node, int parent, bool isSelected) {
    if (isSelected) result.push_back(node);

    for (int child : tree[node]) {
        if (child == parent) continue;

        if (isSelected) {
            trace(child, node, false); // 자식은 선택 불가
        } else {
            if (dp[child][1] > dp[child][0]) {
                trace(child, node, true);
            } else {
                trace(child, node, false);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    for (int i = 1; i <= n; ++i)
        cin >> weight[i];

    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    dfs(1, 0); // root = 1

    int answer = max(dp[1][0], dp[1][1]);

    if (dp[1][1] > dp[1][0])
        trace(1, 0, true);
    else
        trace(1, 0, false);

    sort(result.begin(), result.end());

    cout << answer << '\n';
    for (int x : result)
        cout << x << ' ';
    cout << '\n';

    return 0;
}
