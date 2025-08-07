#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

const int MAX = 1001;
vector<int> tree[MAX];
int milk[MAX];

bool findPath(int current, int target, vector<int>& path, bool visited[]) {
    visited[current] = true;
    path.push_back(current);
    if (current == target) return true;
    for (int next : tree[current]) {
        if (!visited[next]) {
            if (findPath(next, target, path, visited)) return true;
        }
    }
    path.pop_back();
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;

    for (int i = 0; i < N - 1; ++i) {
        int a, b;
        cin >> a >> b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }

    int Q; cin >> Q;
    while (Q--) {
        int t;
        cin >> t;
        if (t == 1) {
            int u, v;
            cin >> u >> v;
            vector<int> path;
            bool visited[MAX];
            memset(visited, false, sizeof(visited));
            findPath(u, v, path, visited);
            for (int i = 0; i < path.size(); ++i) {
                if (i == 0) continue; // 시작 방은 우유 0개
                milk[path[i]] += i;
            }
        } else if (t == 2) {
            int x;
            cin >> x;
            cout << milk[x] << '\n';
        }
    }

    return 0;
}
