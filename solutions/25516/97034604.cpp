#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<vector<int>> tree(n);
    for (int i = 0; i < n - 1; ++i) {
        int parent, child;
        cin >> parent >> child;
        tree[parent].push_back(child);
    }

    vector<int> apples(n);
    for (int i = 0; i < n; ++i) {
        cin >> apples[i];
    }

    vector<bool> visited(n, false);
    queue<pair<int, int>> q; // pair<node, distance>
    q.push({0, 0});
    visited[0] = true;

    int result = 0;

    while (!q.empty()) {
        int node = q.front().first;
        int dist = q.front().second;
        q.pop();

        if (dist > k) continue;

        result += apples[node];

        for (int child : tree[node]) {
            if (!visited[child]) {
                visited[child] = true;
                q.push({child, dist + 1});
            }
        }
    }

    cout << result << '\n';

    return 0;
}
