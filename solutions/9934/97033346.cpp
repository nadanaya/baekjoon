#include <iostream>
#include <vector>
using namespace std;

int K;
vector<int> inOrder;
vector<vector<int>> levels;

void buildTree(int start, int end, int level) {
    if (start > end) return;
    int mid = (start + end) / 2;
    levels[level].push_back(inOrder[mid]);
    buildTree(start, mid - 1, level + 1);
    buildTree(mid + 1, end, level + 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> K;
    int totalNodes = (1 << K) - 1;  // 2^K - 1
    inOrder.resize(totalNodes);
    levels.resize(K);  // 0부터 K-1레벨까지

    for (int i = 0; i < totalNodes; ++i) {
        cin >> inOrder[i];
    }

    buildTree(0, totalNodes - 1, 0);

    for (int i = 0; i < K; ++i) {
        for (int val : levels[i]) {
            cout << val << " ";
        }
        cout << '\n';
    }

    return 0;
}
