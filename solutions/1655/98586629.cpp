#include <iostream>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    // 왼쪽: 최대 힙 (중앙값 이하 보관)
    priority_queue<int> left;
    // 오른쪽: 최소 힙 (중앙값 이상 보관)
    priority_queue<int, vector<int>, greater<int>> right;

    for (int i = 0; i < N; i++) {
        int num;
        cin >> num;

        // 1. 왼쪽 힙에 먼저 삽입
        left.push(num);

        // 2. 왼쪽 최대값 > 오른쪽 최소값이면 교환
        if (!right.empty() && left.top() > right.top()) {
            int l = left.top(); left.pop();
            int r = right.top(); right.pop();
            left.push(r);
            right.push(l);
        }

        // 3. 크기 균형 맞추기
        if ((int)left.size() > (int)right.size() + 1) {
            right.push(left.top());
            left.pop();
        } else if (right.size() > left.size()) {
            left.push(right.top());
            right.pop();
        }

        // 4. 현재 중간값 출력
        cout << left.top() << "\n";
    }

    return 0;
}
