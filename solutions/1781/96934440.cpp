#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;

    vector<pair<int, int>> problems(N); // {deadline, ramen}
    for (int i = 0; i < N; ++i) {
        cin >> problems[i].first >> problems[i].second;
    }

    // 1. 데드라인 기준 정렬
    sort(problems.begin(), problems.end());

    priority_queue<int, vector<int>, greater<int>> pq; // 최소 힙

    for (int i = 0; i < N; ++i) {
        int deadline = problems[i].first;
        int ramen = problems[i].second;

        pq.push(ramen); // 현재 문제 선택

        // 2. 데드라인을 초과하면 최소 컵라면 문제 제거
        if (pq.size() > deadline) {
            pq.pop();
        }
    }

    // 3. 힙에 남은 컵라면 수 모두 합산
    long long total = 0;
    while (!pq.empty()) {
        total += pq.top();
        pq.pop();
    }

    cout << total << '\n';
    return 0;
}
