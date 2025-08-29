#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    int dasom;
    cin >> dasom;

    priority_queue<int> pq; // 최대 힙

    for (int i = 1; i < N; i++) {
        int x;
        cin >> x;
        pq.push(x);
    }

    int bribes = 0;

    // 후보가 다솜 혼자면 0
    if (N == 1) {
        cout << 0 << "\n";
        return 0;
    }

    while (!pq.empty() && pq.top() >= dasom) {
        int top = pq.top();
        pq.pop();
        top -= 1;
        dasom += 1;
        bribes += 1;
        pq.push(top);
    }

    cout << bribes << "\n";
    return 0;
}
