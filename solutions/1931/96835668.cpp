#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<pair<int, int>> meetings(N);

    for (int i = 0; i < N; ++i) {
        int start, end;
        cin >> start >> end;
        meetings[i] = {end, start}; // 종료시간 기준 정렬을 위해 순서 바꿈
    }

    sort(meetings.begin(), meetings.end());

    int count = 0;
    int current_end = 0;

    for (int i = 0; i < N; ++i) {
        int start = meetings[i].second;
        int end = meetings[i].first;

        if (start >= current_end) {
            ++count;
            current_end = end;
        }
    }

    cout << count << "\n";
    return 0;
}
