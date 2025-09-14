#include <bits/stdc++.h>
using namespace std;

int N, M;
int city[51][51];
vector<pair<int,int>> houses;
vector<pair<int,int>> chickens;
int result = INT_MAX;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> city[i][j];
            if (city[i][j] == 1) houses.push_back({i, j});
            else if (city[i][j] == 2) chickens.push_back({i, j});
        }
    }

    vector<int> select(chickens.size(), 0);
    fill(select.end() - M, select.end(), 1);  // 마지막 M개를 1로 → 조합 생성용

    do {
        vector<pair<int,int>> chosen;
        for (int i = 0; i < (int)chickens.size(); i++) {
            if (select[i]) chosen.push_back(chickens[i]);
        }

        int total_dist = 0;
        for (auto &h : houses) {
            int d = INT_MAX;
            for (auto &c : chosen) {
                d = min(d, abs(h.first - c.first) + abs(h.second - c.second));
            }
            total_dist += d;
        }

        result = min(result, total_dist);

    } while (next_permutation(select.begin(), select.end()));

    cout << result << "\n";
    return 0;
}
