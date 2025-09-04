#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9+1;
int N, M;
vector<int> seg;

void build(vector<int>& A, int node, int start, int end) {
    if (start == end) {
        seg[node] = A[start];
    } else {
        int mid = (start + end) / 2;
        build(A, node*2, start, mid);
        build(A, node*2+1, mid+1, end);
        seg[node] = min(seg[node*2], seg[node*2+1]);
    }
}

void update(int node, int start, int end, int idx, int val) {
    if (start == end) {
        seg[node] = val;
    } else {
        int mid = (start + end) / 2;
        if (idx <= mid) update(node*2, start, mid, idx, val);
        else update(node*2+1, mid+1, end, idx, val);
        seg[node] = min(seg[node*2], seg[node*2+1]);
    }
}

int query(int node, int start, int end, int l, int r) {
    if (r < start || end < l) return INF;
    if (l <= start && end <= r) return seg[node];
    int mid = (start + end) / 2;
    return min(query(node*2, start, mid, l, r),
               query(node*2+1, mid+1, end, l, r));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    vector<int> A(N+1);
    for (int i = 1; i <= N; i++) cin >> A[i];

    seg.resize(4*N);
    build(A, 1, 1, N);

    cin >> M;
    while (M--) {
        int type, i, j;
        cin >> type >> i >> j;
        if (type == 1) {
            update(1, 1, N, i, j);
        } else {
            cout << query(1, 1, N, i, j) << "\n";
        }
    }
    return 0;
}
