#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
using ll = long long;

bool canDivide(const vector<ll>& snacks, ll length, ll M) {
    if (length == 0) return false;
    ll count = 0;
    for (ll snack : snacks) {
        count += snack / length;
    }
    return count >= M;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll M, N;
    cin >> M >> N;

    vector<ll> snacks(N);
    ll maxLength = 0;

    for (ll i = 0; i < N; ++i) {
        cin >> snacks[i];
        if (snacks[i] > maxLength)
            maxLength = snacks[i];
    }

    ll left = 1, right = maxLength;
    ll answer = 0;

    while (left <= right) {
        ll mid = (left + right) / 2;

        if (canDivide(snacks, mid, M)) {
            answer = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    cout << answer << '\n';
    return 0;
}

