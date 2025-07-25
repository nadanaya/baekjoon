#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    
    vector<pair<int, int>> lines(N);
    for (int i = 0; i < N; i++) {
        cin >> lines[i].first >> lines[i].second;
    }

    // 시작점을 기준으로 정렬
    sort(lines.begin(), lines.end());

    long long totalLength = 0;
    int curStart = lines[0].first;
    int curEnd = lines[0].second;

    for (int i = 1; i < N; i++) {
        int nextStart = lines[i].first;
        int nextEnd = lines[i].second;

        if (nextStart <= curEnd) {
            // 겹치면 확장
            curEnd = max(curEnd, nextEnd);
        } else {
            // 안 겹치면 현재 구간 확정
            totalLength += (long long)(curEnd - curStart);
            curStart = nextStart;
            curEnd = nextEnd;
        }
    }

    // 마지막 구간 처리
    totalLength += (long long)(curEnd - curStart);

    cout << totalLength << '\n';
    return 0;
}
