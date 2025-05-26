#include <iostream>
#include <deque>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    deque<pair<int, int>> dq; // {풍선 번호, 이동 값}

    for (int i = 1; i <= N; ++i) {
        int num;
        cin >> num;
        dq.push_back({i, num});
    }

    while (!dq.empty()) {
        // 풍선 터뜨리기
        int idx = dq.front().first;
        int move = dq.front().second;
        dq.pop_front();
        cout << idx << " ";

        if (dq.empty()) break;

        // 양수일 경우: 오른쪽으로 이동 (앞에서 pop하므로 move-1)
        if (move > 0) {
            for (int i = 0; i < move - 1; ++i) {
                dq.push_back(dq.front());
                dq.pop_front();
            }
        }
        // 음수일 경우: 왼쪽으로 이동
        else {
            for (int i = 0; i < -move; ++i) {
                dq.push_front(dq.back());
                dq.pop_back();
            }
        }
    }

    return 0;
}
