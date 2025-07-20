#include <iostream>
#include <queue>
#include <cmath>

using namespace std;

// 사용자 정의 비교 함수
struct Compare {
    bool operator()(int a, int b) {
        if (abs(a) == abs(b)) return a > b; // 절댓값 같으면 더 작은 수가 우선
        return abs(a) > abs(b);             // 절댓값 기준 최소 힙
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    priority_queue<int, vector<int>, Compare> pq;

    while (N--) {
        int x;
        cin >> x;

        if (x != 0) {
            pq.push(x);
        } else {
            if (pq.empty()) {
                cout << 0 << '\n';
            } else {
                cout << pq.top() << '\n';
                pq.pop();
            }
        }
    }

    return 0;
}
