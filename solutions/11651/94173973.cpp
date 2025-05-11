#include <iostream>
#include <algorithm> // sort 사용
using namespace std;

int main() {
    int n;
    cin >> n;

    pair<int, int> a[100000]; // pair를 사용해 간단하게 표현

    // 입력
    for (int i = 0; i < n; i++) {
        cin >> a[i].first >> a[i].second;
    }

    // 정렬: second 기준 오름차순, 같으면 first 기준 오름차순
    sort(a, a + n, [](pair<int, int> x, pair<int, int> y) {
        if (x.second == y.second)
            return x.first < y.first;
        return x.second < y.second;
    });

    // 출력
    for (int i = 0; i < n; i++) {
        cout << a[i].first << " " << a[i].second << '\n';
    }

    return 0;
}
