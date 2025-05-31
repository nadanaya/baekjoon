#include <iostream>
using namespace std;

int N, M;
int res[8];
bool used[9];

void dfs(int d) {
    if (d == M) {
        for (int i = 0; i < M; i++) cout << res[i] << " ";
        cout << "\n";
        return;
    }
    for (int i = 1; i <= N; i++) {
        if (!used[i]) {
            used[i] = true;
            res[d] = i;
            dfs(d + 1);
            used[i] = false;
        }
    }
}

int main() {
    cin >> N >> M;
    dfs(0);
}
