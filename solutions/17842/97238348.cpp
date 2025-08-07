#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<int> degree(N, 0); // 각 정점의 연결 수 (degree)

    for (int i = 0; i < N - 1; ++i) {
        int a, b;
        cin >> a >> b;
        degree[a]++;
        degree[b]++;
    }

    int leaf_count = 0;
    for (int i = 0; i < N; ++i) {
        if (degree[i] == 1) leaf_count++;
    }

    cout << (leaf_count + 1) / 2 << '\n';
    return 0;
}
