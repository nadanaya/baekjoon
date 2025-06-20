#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int N;
int S[21][21];
bool visited[21];
int min_diff = 1e9;

void dfs(int idx, int count) {
    if (count == N / 2) {
        vector<int> start_team, link_team;

        for (int i = 0; i < N; ++i) {
            if (visited[i]) start_team.push_back(i);
            else link_team.push_back(i);
        }

        int start_score = 0, link_score = 0;

        // 능력치 계산
        for (int i = 0; i < N / 2; ++i) {
            for (int j = i + 1; j < N / 2; ++j) {
                int s1 = start_team[i], s2 = start_team[j];
                int l1 = link_team[i], l2 = link_team[j];

                start_score += S[s1][s2] + S[s2][s1];
                link_score += S[l1][l2] + S[l2][l1];
            }
        }

        int diff = abs(start_score - link_score);
        min_diff = min(min_diff, diff);

        return;
    }

    for (int i = idx; i < N; ++i) {
        if (!visited[i]) {
            visited[i] = true;
            dfs(i + 1, count + 1);
            visited[i] = false;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N;

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            cin >> S[i][j];

    dfs(0, 0);

    cout << min_diff << '\n';

    return 0;
}
