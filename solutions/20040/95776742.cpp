#include <iostream>
#include <vector>
using namespace std;

vector<int> parent;

// 루트 찾기 (경로 압축 사용)
int find(int x) {
    if (x == parent[x]) return x;
    return parent[x] = find(parent[x]);
}

// 두 집합 합치기
bool unionSets(int a, int b) {
    int rootA = find(a);
    int rootB = find(b);
    if (rootA == rootB) return false; // 사이클 발생
    parent[rootB] = rootA;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    parent.resize(n);
    for (int i = 0; i < n; ++i) parent[i] = i;

    for (int i = 1; i <= m; ++i) {
        int a, b;
        cin >> a >> b;
        if (!unionSets(a, b)) {
            cout << i << "\n"; // i번째 차례에 사이클 발생
            return 0;
        }
    }

    // 사이클이 한 번도 안 생긴 경우
    cout << 0 << "\n";
    return 0;
}

