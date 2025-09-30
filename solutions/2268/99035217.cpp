#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;

int N, M;
vector<ll> tree;
vector<ll> A;

void update(int i, ll diff) {
    while (i <= N) {
        tree[i] += diff;
        i += (i & -i);
    }
}

ll prefix_sum(int i) {
    ll result = 0;
    while (i > 0) {
        result += tree[i];
        i -= (i & -i);
    }
    return result;
}

ll range_sum(int i, int j) {
    return prefix_sum(j) - prefix_sum(i - 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    tree.assign(N + 1, 0);
    A.assign(N + 1, 0);

    for (int m = 0; m < M; m++) {
        int cmd, i, j;
        cin >> cmd >> i >> j;
        if (cmd == 0) { // Sum(i, j)
            int l = min(i, j);
            int r = max(i, j);
            cout << range_sum(l, r) << "\n";
        } else { // Modify(i, k)
            int idx = i;
            ll new_val = j;
            ll diff = new_val - A[idx];
            A[idx] = new_val;
            update(idx, diff);
        }
    }

    return 0;
}
