#include <iostream>
#include <vector>
using namespace std;

typedef long long ll;
const int MOD = 1000000007;

int N, M, K;
vector<ll> arr;
vector<ll> tree;

ll init(int node, int start, int end) {
    if (start == end) return tree[node] = arr[start];
    int mid = (start + end) / 2;
    return tree[node] = (init(node*2, start, mid) * init(node*2+1, mid+1, end)) % MOD;
}

ll query(int node, int start, int end, int l, int r) {
    if (r < start || end < l) return 1;
    if (l <= start && end <= r) return tree[node];
    int mid = (start + end) / 2;
    return (query(node*2, start, mid, l, r) * query(node*2+1, mid+1, end, l, r)) % MOD;
}

void update(int node, int start, int end, int idx, ll val) {
    if (idx < start || end < idx) return;
    if (start == end) {
        tree[node] = val;
        return;
    }
    int mid = (start + end) / 2;
    update(node*2, start, mid, idx, val);
    update(node*2+1, mid+1, end, idx, val);
    tree[node] = (tree[node*2] * tree[node*2+1]) % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> K;
    arr.resize(N + 1);
    tree.resize(4 * N);

    for (int i = 1; i <= N; ++i) {
        cin >> arr[i];
    }

    init(1, 1, N);

    int total = M + K;
    while (total--) {
        int a, b;
        ll c;
        cin >> a >> b >> c;
        if (a == 1) {
            update(1, 1, N, b, c);
        } else if (a == 2) {
            cout << query(1, 1, N, b, c) << '\n';
        }
    }

    return 0;
}
