#include <iostream>
using namespace std;

int N, M;
int res[7];

void dfs(int depth) {
    if (depth == M) {
        for (int i = 0; i < M; i++)
            cout << res[i] << " ";
        cout << "\n";
        return;
    }

    for (int i = 1; i <= N; i++) {
        res[depth] = i;
        dfs(depth + 1);
    }
}

int main() {
    cin >> N >> M;
    dfs(0);
    return 0;
}
