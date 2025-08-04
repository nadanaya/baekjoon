#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;
using ll = long long;

ll N, M;
vector<ll> jewel_counts;

bool isPossible(ll max_jealousy) {
    ll students_needed = 0;

    for (ll count : jewel_counts) {
        students_needed += (count + max_jealousy - 1) / max_jealousy;  // == ceil(count / max_jealousy)
    }

    return students_needed <= N;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    jewel_counts.resize(M);

    ll max_jewel = 0;
    for (int i = 0; i < M; ++i) {
        cin >> jewel_counts[i];
        max_jewel = max(max_jewel, jewel_counts[i]);
    }

    ll left = 1, right = max_jewel;
    ll answer = max_jewel;

    while (left <= right) {
        ll mid = (left + right) / 2;

        if (isPossible(mid)) {
            answer = mid;        // 더 작은 질투심으로 시도
            right = mid - 1;
        } else {
            left = mid + 1;      // 더 큰 질투심 필요
        }
    }

    cout << answer << '\n';
    return 0;
}
