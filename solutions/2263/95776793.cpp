#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int n;
vector<int> inorder, postorder;
unordered_map<int, int> in_index;

void buildPreOrder(int in_start, int in_end, int post_start, int post_end) {
    if (in_start > in_end || post_start > post_end) return;

    int root = postorder[post_end];
    cout << root << " ";

    int root_index = in_index[root];
    int left_size = root_index - in_start;

    // 왼쪽 서브트리
    buildPreOrder(in_start, root_index - 1, post_start, post_start + left_size - 1);
    // 오른쪽 서브트리
    buildPreOrder(root_index + 1, in_end, post_start + left_size, post_end - 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;
    inorder.resize(n);
    postorder.resize(n);

    for (int i = 0; i < n; ++i) {
        cin >> inorder[i];
        in_index[inorder[i]] = i; // 빠른 탐색을 위해
    }

    for (int i = 0; i < n; ++i)
        cin >> postorder[i];

    buildPreOrder(0, n - 1, 0, n - 1);
    return 0;
}
