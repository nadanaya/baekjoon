#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 1e9;
int N;
int cost[21][21];
int dp[21][1 << 20];

int solve(int person, int mask) {
    if (person == N) return 0;
    int& ret = dp[person][mask];
    if (ret != -1) return ret;
    
    ret = INF;
    for (int job = 0; job < N; ++job) {
        if (!(mask & (1 << job))) {
            ret = min(ret, solve(person + 1, mask | (1 << job)) + cost[person][job]);
        }
    }
    return ret;
}

int main() {
    cin >> N;
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            cin >> cost[i][j];
    
    fill(&dp[0][0], &dp[20][0], -1);
    cout << solve(0, 0) << '\n';
    return 0;
}
