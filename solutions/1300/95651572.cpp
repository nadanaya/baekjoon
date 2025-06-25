#include <iostream>
using namespace std;

typedef long long ll;

ll N, k;

bool check(ll mid) {
    ll cnt = 0;
    for (ll i = 1; i <= N; ++i) {
        cnt += min(N, mid / i);
    }
    return cnt >= k;
}

int main() {
    cin >> N >> k;

    ll left = 1, right = N * N;
    ll answer = 0;

    while (left <= right) {
        ll mid = (left + right) / 2;

        if (check(mid)) {
            answer = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    cout << answer << '\n';
    return 0;
}
