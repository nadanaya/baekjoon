#include <bits/stdc++.h>
using namespace std;

int N;
int S[21][21];        // 능력치 저장
bool visited[21];     // 스타트 팀 선택 여부
int min_diff = INT_MAX;

void dfs(int idx, int count) {
    if (count == N/2) {
        // 팀 나누기 완료 → 능력치 계산
        int start_score = 0, link_score = 0;

        for (int i = 0; i < N; i++) {
            for (int j = i+1; j < N; j++) {
                if (visited[i] && visited[j]) {
                    start_score += S[i][j] + S[j][i];
                } else if (!visited[i] && !visited[j]) {
                    link_score += S[i][j] + S[j][i];
                }
            }
        }

        int diff = abs(start_score - link_score);
        min_diff = min(min_diff, diff);
        return;
    }

    for (int i = idx; i < N; i++) {
        if (!visited[i]) {
            visited[i] = true;
            dfs(i+1, count+1);
            visited[i] = false;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> S[i][j];
        }
    }

    dfs(0, 0);
    cout << min_diff << "\n";

    return 0;
}
