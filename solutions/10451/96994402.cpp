#include <iostream>
#include <vector>
#include <cstring>

using namespace std;

const int MAX = 1001;
int perm[MAX];
bool visited[MAX];

void dfs(int current) {
    visited[current] = true;
    int next = perm[current];
    if (!visited[next]) {
        dfs(next);
    }
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        for (int i = 1; i <= N; ++i) {
            cin >> perm[i];
        }

        memset(visited, false, sizeof(visited));

        int cycleCount = 0;
        for (int i = 1; i <= N; ++i) {
            if (!visited[i]) {
                dfs(i);
                cycleCount++;
            }
        }

        cout << cycleCount << '\n';
    }

    return 0;
}
