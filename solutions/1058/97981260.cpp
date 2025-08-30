#include <iostream>
#include <vector>
#include <string>
#include <set>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<string> friends(N);

    for (int i = 0; i < N; i++) {
        cin >> friends[i];
    }

    int answer = 0;

    for (int i = 0; i < N; i++) {
        set<int> twoFriends;  // 중복 방지
        for (int j = 0; j < N; j++) {
            if (i == j) continue;
            if (friends[i][j] == 'Y') {
                twoFriends.insert(j);  // 직접 친구
            } else {
                // 친구의 친구 확인
                for (int k = 0; k < N; k++) {
                    if (friends[i][k] == 'Y' && friends[k][j] == 'Y') {
                        twoFriends.insert(j);
                        break;
                    }
                }
            }
        }
        int cnt = twoFriends.size();
        if (cnt > answer) answer = cnt;
    }

    cout << answer << "\n";
    return 0;
}
