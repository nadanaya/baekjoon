#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef long long ll;

int main() {
    int N;
    ll M;
    cin >> N >> M;

    vector<int> trees(N);
    int maxHeight = 0;

    for (int i = 0; i < N; i++) {
        cin >> trees[i];
        if (trees[i] > maxHeight)
            maxHeight = trees[i];
    }

    int low = 0, high = maxHeight;
    int result = 0;

    while (low <= high) {
        int mid = (low + high) / 2;

        ll total = 0;
        for (int i = 0; i < N; i++) {
            if (trees[i] > mid)
                total += (ll)(trees[i] - mid);
        }

        if (total >= M) {
            result = mid; // 조건을 만족하므로 높이를 더 높여본다
            low = mid + 1;
        } else {
            high = mid - 1; // 부족하므로 높이를 낮춘다
        }
    }

    cout << result << endl;
    return 0;
}
