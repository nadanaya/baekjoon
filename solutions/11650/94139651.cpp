#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    cin >> N;

    vector<pair<int, int>> points(N);

    for (int i = 0; i < N; ++i) {
        cin >> points[i].first >> points[i].second;
    }

    sort(points.begin(), points.end());  // pair는 기본적으로 (first, then second) 오름차순 정렬

    for (int i = 0; i < N; ++i) {
        cout << points[i].first << " " << points[i].second << "\n";
    }

    return 0;
}
