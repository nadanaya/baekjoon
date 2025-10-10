#include <iostream>
#include <vector>
using namespace std;

int countLeaf(int node, int eraseNode, vector<vector<int>>& tree) {
    if (node == eraseNode) return 0;
    if (tree[node].empty()) return 1;

    int leafCount = 0;
    for (int child : tree[node]) {
        if (child == eraseNode) continue;
        leafCount += countLeaf(child, eraseNode, tree);
    }
    if (leafCount == 0) return 1;
    return leafCount;
}

int main() {
    int N;
    cin >> N;

    vector<int> parent(N);
    vector<vector<int>> tree(N);
    int root;

    for (int i = 0; i < N; i++) {
        cin >> parent[i];
        if (parent[i] == -1) root = i;
        else tree[parent[i]].push_back(i);
    }

    int erase;
    cin >> erase;

    if (erase == root) cout << 0; // 루트 자체를 지우면 트리 전체가 없어짐
    else cout << countLeaf(root, erase, tree);
}
