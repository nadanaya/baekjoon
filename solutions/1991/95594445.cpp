#include <iostream>
using namespace std;

const int MAX = 26;
int tree[MAX][2]; // [노드][0: 왼쪽 자식, 1: 오른쪽 자식]

void preorder(int node) {
    if (node == -1) return;
    cout << (char)(node + 'A');     // 루트
    preorder(tree[node][0]);        // 왼쪽
    preorder(tree[node][1]);        // 오른쪽
}

void inorder(int node) {
    if (node == -1) return;
    inorder(tree[node][0]);         // 왼쪽
    cout << (char)(node + 'A');     // 루트
    inorder(tree[node][1]);         // 오른쪽
}

void postorder(int node) {
    if (node == -1) return;
    postorder(tree[node][0]);       // 왼쪽
    postorder(tree[node][1]);       // 오른쪽
    cout << (char)(node + 'A');     // 루트
}

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        char root, left, right;
        cin >> root >> left >> right;
        int rootIdx = root - 'A';
        tree[rootIdx][0] = (left == '.') ? -1 : (left - 'A');
        tree[rootIdx][1] = (right == '.') ? -1 : (right - 'A');
    }

    preorder(0);   // 루트는 항상 A (0)
    cout << '\n';
    inorder(0);
    cout << '\n';
    postorder(0);
    cout << '\n';

    return 0;
}
