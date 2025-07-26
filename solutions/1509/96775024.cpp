#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 2501;

int main() {
    string s;
    cin >> s;
    int n = s.size();

    vector<vector<bool>> isPal(n, vector<bool>(n, false));
    vector<int> dp(n, INF);

    // 1. 팰린드롬 여부 미리 계산
    for (int len = 1; len <= n; len++) {
        for (int i = 0; i + len - 1 < n; i++) {
            int j = i + len - 1;
            if (s[i] == s[j]) {
                if (len <= 2 || isPal[i+1][j-1])
                    isPal[i][j] = true;
            }
        }
    }

    // 2. 최소 분할 수 계산
    for (int i = 0; i < n; i++) {
        if (isPal[0][i]) {
            dp[i] = 1;
        } else {
            for (int j = 0; j < i; j++) {
                if (isPal[j+1][i]) {
                    dp[i] = min(dp[i], dp[j] + 1);
                }
            }
        }
    }

    cout << dp[n - 1] << '\n';
    return 0;
}
