#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1e9;
const int MAX = 101;

int main() {
    int n, m;
    cin >> n >> m;

    // 비용 배열 초기화
    vector<vector<int>> cost(n + 1, vector<int>(n + 1, INF));

    for (int i = 1; i <= n; ++i)
        cost[i][i] = 0; // 자기 자신으로 가는 비용은 0

    // 버스 정보 입력
    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        cost[a][b] = min(cost[a][b], c); // 더 짧은 비용만 저장
    }

    // 플로이드-워셜 알고리즘 수행
    for (int k = 1; k <= n; ++k)
        for (int i = 1; i <= n; ++i)
            for (int j = 1; j <= n; ++j)
                if (cost[i][j] > cost[i][k] + cost[k][j])
                    cost[i][j] = cost[i][k] + cost[k][j];

    // 출력
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (cost[i][j] == INF)
                cout << "0 ";
            else
                cout << cost[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
