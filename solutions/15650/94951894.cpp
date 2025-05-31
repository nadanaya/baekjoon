#include <iostream>
using namespace std;

int N, M;
int res[8];

void dfs(int depth, int start) {
    if (depth == M) {
        for (int i = 0; i < M; i++) cout << res[i] << " ";
        cout << "\n";
        return;
    }

    for (int i = start; i <= N; i++) {
        res[depth] = i;
        dfs(depth + 1, i + 1); // 다음 숫자는 더 큰 수부터 탐색
    }
}

int main() {
    cin >> N >> M;
    dfs(0, 1); // depth=0부터, 시작 숫자=1
    return 0;
}
