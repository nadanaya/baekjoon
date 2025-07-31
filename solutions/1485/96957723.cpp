#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int dist2(pair<int, int> a, pair<int, int> b) {
    int dx = a.first - b.first;
    int dy = a.second - b.second;
    return dx * dx + dy * dy;
}

bool isSquare(vector<pair<int, int>>& points) {
    vector<int> dists;

    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            dists.push_back(dist2(points[i], points[j]));
        }
    }

    sort(dists.begin(), dists.end());

    // 정사각형 조건:
    // - 가장 짧은 거리 4개: 변의 제곱 길이 (같아야 함)
    // - 가장 긴 거리 2개: 대각선 제곱 길이 (같아야 하고 변 길이 * 2)

    if (dists[0] == 0) return false;  // 중복 점 존재 (문제에서 없다고 했지만 예외 처리)

    bool side_equal = (dists[0] == dists[1] && dists[1] == dists[2] && dists[2] == dists[3]);
    bool diag_equal = (dists[4] == dists[5]);
    bool diag_twice = (dists[4] == 2 * dists[0]);

    return side_equal && diag_equal && diag_twice;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        vector<pair<int, int>> points(4);
        for (int i = 0; i < 4; ++i) {
            cin >> points[i].first >> points[i].second;
        }
        cout << (isSquare(points) ? 1 : 0) << '\n';
    }

    return 0;
}
