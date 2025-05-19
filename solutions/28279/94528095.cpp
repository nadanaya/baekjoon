#include <iostream>
#include <deque>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;

    deque<int> dq;

    while (N--) {
        int cmd, x;
        cin >> cmd;

        switch (cmd) {
            case 1: // 1 X: 앞에 넣기
                cin >> x;
                dq.push_front(x);
                break;
            case 2: // 2 X: 뒤에 넣기
                cin >> x;
                dq.push_back(x);
                break;
            case 3: // 3: 앞 빼고 출력
                if (dq.empty()) cout << -1 << '\n';
                else {
                    cout << dq.front() << '\n';
                    dq.pop_front();
                }
                break;
            case 4: // 4: 뒤 빼고 출력
                if (dq.empty()) cout << -1 << '\n';
                else {
                    cout << dq.back() << '\n';
                    dq.pop_back();
                }
                break;
            case 5: // 5: 크기 출력
                cout << dq.size() << '\n';
                break;
            case 6: // 6: 비었는지 확인
                cout << (dq.empty() ? 1 : 0) << '\n';
                break;
            case 7: // 7: 앞 값 출력
                cout << (dq.empty() ? -1 : dq.front()) << '\n';
                break;
            case 8: // 8: 뒤 값 출력
                cout << (dq.empty() ? -1 : dq.back()) << '\n';
                break;
        }
    }

    return 0;
}
