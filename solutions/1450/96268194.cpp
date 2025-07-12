#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
using ll = long long;

int N;
ll C;
vector<ll> weights;

vector<ll> getSubsetSums(const vector<ll>& items) {
    int size = items.size();
    vector<ll> sums;
    for (int i = 0; i < (1 << size); ++i) {
        ll sum = 0;
        for (int j = 0; j < size; ++j) {
            if (i & (1 << j)) sum += items[j];
        }
        sums.push_back(sum);
    }
    return sums;
}

int main() {
    cin >> N >> C;
    weights.resize(N);
    for (int i = 0; i < N; ++i) {
        cin >> weights[i];
    }

    // 1. 반으로 나누기
    vector<ll> left(weights.begin(), weights.begin() + N / 2);
    vector<ll> right(weights.begin() + N / 2, weights.end());

    // 2. 각각의 부분집합 합 구하기
    vector<ll> sumL = getSubsetSums(left);
    vector<ll> sumR = getSubsetSums(right);

    // 3. 오른쪽 합 정렬 (이분 탐색을 위해)
    sort(sumR.begin(), sumR.end());

    // 4. 왼쪽 각 합에 대해 sumR에서 C-sumL[i] 이하인 개수 세기
    ll result = 0;
    for (ll val : sumL) {
        if (val > C) continue;
        ll remaining = C - val;
        // upper_bound: val보다 큰 첫 번째 위치 → 그 이전까지가 유효한 값
        result += upper_bound(sumR.begin(), sumR.end(), remaining) - sumR.begin();
    }

    cout << result << '\n';
    return 0;
}
