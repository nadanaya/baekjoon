#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    priority_queue<int, vector<int>, greater<int>> pq; // 최소 힙

    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        pq.push(x);
    }

    // 카드 묶음이 하나라면 비교할 필요 없음
    if (N == 1) {
        cout << 0 << "\n";
        return 0;
    }

    long long total = 0;

    while (pq.size() > 1) {
        int a = pq.top(); pq.pop();
        int b = pq.top(); pq.pop();
        total += (a + b);
        pq.push(a + b);
    }

    cout << total << "\n";
    return 0;
}
