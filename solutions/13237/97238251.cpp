#include <iostream>
#include <vector>
using namespace std;

int n;
vector<vector<int>> tree;
vector<int> height;
vector<int> parent;

void dfs(int node, int h) {
    height[node] = h;
    for (int child : tree[node]) {
        dfs(child, h + 1);
    }
}

int main() {
    cin >> n;
    parent.resize(n + 1);
    tree.resize(n + 1);
    height.resize(n + 1);

    int root = -1;

    for (int i = 1; i <= n; ++i) {
        cin >> parent[i];
        if (parent[i] == -1) {
            root = i;
        } else {
            tree[parent[i]].push_back(i);
        }
    }

    dfs(root, 0);

    for (int i = 1; i <= n; ++i) {
        cout << height[i] << '\n';
    }

    return 0;
}
