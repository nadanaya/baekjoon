#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int M;
        cin >> M;

        priority_queue<int> maxHeap; // 중앙값 이하
        priority_queue<int, vector<int>, greater<int>> minHeap; // 중앙값 초과

        vector<int> medians;
        int cnt = 0;

        for (int i = 1; i <= M; ++i) {
            int x;
            cin >> x;

            // Step 1: 힙에 값 삽입
            if (maxHeap.empty() || x <= maxHeap.top()) {
                maxHeap.push(x);
            } else {
                minHeap.push(x);
            }

            // Step 2: 힙 균형 조정
            if (maxHeap.size() > minHeap.size() + 1) {
                minHeap.push(maxHeap.top());
                maxHeap.pop();
            } else if (minHeap.size() > maxHeap.size()) {
                maxHeap.push(minHeap.top());
                minHeap.pop();
            }

            // Step 3: 홀수 번째일 때 중앙값 저장
            if (i % 2 == 1) {
                medians.push_back(maxHeap.top());
            }
        }

        // 출력
        cout << medians.size() << "\n";
        for (size_t i = 0; i < medians.size(); ++i) {
            cout << medians[i];
            if ((i + 1) % 10 == 0 || i == medians.size() - 1)
                cout << '\n';
            else
                cout << ' ';
        }
    }

    return 0;
}

