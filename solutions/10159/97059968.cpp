#include <iostream>
using namespace std;

const int MAX = 100;
int N, M;
int graph[MAX + 1][MAX + 1]; // 1-based index

int main() {
    cin >> N >> M;

    for (int i = 0; i < M; ++i) {
        int a, b;
        cin >> a >> b;
        graph[a][b] = 1;   // a > b
        graph[b][a] = -1;  // b < a
    }

    // 플로이드–워셜 알고리즘
    for (int k = 1; k <= N; ++k) {
        for (int i = 1; i <= N; ++i) {
            for (int j = 1; j <= N; ++j) {
                if (graph[i][k] == 1 && graph[k][j] == 1)
                    graph[i][j] = 1, graph[j][i] = -1;
                if (graph[i][k] == -1 && graph[k][j] == -1)
                    graph[i][j] = -1, graph[j][i] = 1;
            }
        }
    }

    // 결과 출력
    for (int i = 1; i <= N; ++i) {
        int unknown = 0;
        for (int j = 1; j <= N; ++j) {
            if (i == j) continue;
            if (graph[i][j] == 0)
                ++unknown;
        }
        cout << unknown << "\n";
    }

    return 0;
}
