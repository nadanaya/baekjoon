#include <iostream>
#include <queue>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    queue<int> q;
    for (int i = 1; i <= N; ++i) {
        q.push(i);
    }

    while (q.size() > 1) {
        cout << q.front() << " "; // 버리는 카드 출력
        q.pop();                  // 버림
        q.push(q.front());        // 다음 카드를 밑으로
        q.pop();                  // 옮긴 카드 제거
    }

    // 마지막 남은 카드 출력
    cout << q.front() << endl;

    return 0;
}
