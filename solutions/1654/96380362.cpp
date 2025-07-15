#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef long long ll;

int main() {
    int K, N;
    cin >> K >> N;

    vector<ll> cables(K);
    ll maxLen = 0;

    for (int i = 0; i < K; ++i) {
        cin >> cables[i];
        if (cables[i] > maxLen) maxLen = cables[i];
    }

    ll left = 1, right = maxLen;
    ll result = 0;

    while (left <= right) {
        ll mid = (left + right) / 2;
        ll count = 0;

        for (int i = 0; i < K; ++i) {
            count += cables[i] / mid;  // mid 길이로 몇 개 만들 수 있는지
        }

        if (count >= N) {
            result = mid;        // 가능한 경우, 일단 저장하고
            left = mid + 1;      // 더 긴 길이 시도
        } else {
            right = mid - 1;     // 너무 길다 → 줄이자
        }
    }

    cout << result << endl;

    return 0;
}
