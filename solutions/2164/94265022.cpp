#include <iostream>
#include <queue>
using namespace std;

int main() {
    int N;
    cin >> N;

    queue<int> q;

    // 1부터 N까지 큐에 넣기
    for (int i = 1; i <= N; ++i) {
        q.push(i);
    }

    // 카드가 1장 남을 때까지 반복
    while (q.size() > 1) {
        q.pop(); // 제일 위 카드 버림
        q.push(q.front()); // 다음 카드 아래로
        q.pop(); // 위로 올렸던 카드 제거 (이미 push됨)
    }

    // 마지막으로 남은 카드 출력
    cout << q.front() << '\n';

    return 0;
}
