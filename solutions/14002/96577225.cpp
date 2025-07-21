#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i)
        cin >> A[i];

    vector<int> dp(N, 1);        // LIS 길이
    vector<int> prev(N, -1);     // 이전 인덱스 저장

    // DP 수행
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < i; ++j) {
            if (A[j] < A[i] && dp[i] < dp[j] + 1) {
                dp[i] = dp[j] + 1;
                prev[i] = j;
            }
        }
    }

    // 최대 길이 및 그 위치 찾기
    int maxLength = 0;
    int idx = -1;
    for (int i = 0; i < N; ++i) {
        if (dp[i] > maxLength) {
            maxLength = dp[i];
            idx = i;
        }
    }

    // LIS 경로 추적
    vector<int> lis;
    while (idx != -1) {
        lis.push_back(A[idx]);
        idx = prev[idx];
    }
    reverse(lis.begin(), lis.end());

    // 출력
    cout << maxLength << '\n';
    for (int num : lis)
        cout << num << ' ';
    cout << '\n';

    return 0;
}
