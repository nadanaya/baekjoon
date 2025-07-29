#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int N, M;
vector<int> arr;
vector<int> minTree, maxTree;

int initMin(int node, int start, int end) {
    if (start == end) return minTree[node] = arr[start];
    int mid = (start + end) / 2;
    return minTree[node] = min(initMin(node*2, start, mid), initMin(node*2+1, mid+1, end));
}

int initMax(int node, int start, int end) {
    if (start == end) return maxTree[node] = arr[start];
    int mid = (start + end) / 2;
    return maxTree[node] = max(initMax(node*2, start, mid), initMax(node*2+1, mid+1, end));
}

int queryMin(int node, int start, int end, int l, int r) {
    if (r < start || end < l) return INT_MAX;
    if (l <= start && end <= r) return minTree[node];
    int mid = (start + end) / 2;
    return min(queryMin(node*2, start, mid, l, r), queryMin(node*2+1, mid+1, end, l, r));
}

int queryMax(int node, int start, int end, int l, int r) {
    if (r < start || end < l) return INT_MIN;
    if (l <= start && end <= r) return maxTree[node];
    int mid = (start + end) / 2;
    return max(queryMax(node*2, start, mid, l, r), queryMax(node*2+1, mid+1, end, l, r));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    arr.resize(N + 1);
    minTree.resize(4 * N);
    maxTree.resize(4 * N);

    for (int i = 1; i <= N; ++i) {
        cin >> arr[i];
    }

    initMin(1, 1, N);
    initMax(1, 1, N);

    while (M--) {
        int a, b;
        cin >> a >> b;
        int minVal = queryMin(1, 1, N, a, b);
        int maxVal = queryMax(1, 1, N, a, b);
        cout << minVal << " " << maxVal << "\n";
    }

    return 0;
}
