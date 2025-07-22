#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<pair<long long, int>> contrib(N); // (기여도, 인덱스)
    for (int i = 0; i < N; ++i) {
        long long contrib_value = (long long)(i + 1) * (N - i);
        contrib[i] = {contrib_value, i};
    }

    // 기여도가 큰 순서대로 정렬
    sort(contrib.rbegin(), contrib.rend());

    vector<int> result(N);
    int num = N;
    for (int i = 0; i < N; ++i) {
        int pos = contrib[i].second;
        result[pos] = num--;
    }

    // 출력
    for (int i = 0; i < N; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";
}
