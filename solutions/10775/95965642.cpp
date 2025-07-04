#include <iostream>
#include <vector>

using namespace std;

vector<int> parent;

// find 연산: 대표 게이트 찾기 (경로 압축)
int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

// union 연산: 게이트 닫기 (x를 y로 병합)
void merge(int x, int y) {
    x = find(x);
    y = find(y);
    parent[x] = y;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int G, P;
    cin >> G >> P;

    parent.resize(G + 1);
    for (int i = 0; i <= G; ++i) {
        parent[i] = i;
    }

    int count = 0;
    for (int i = 0; i < P; ++i) {
        int gi;
        cin >> gi;

        int availableGate = find(gi);

        if (availableGate == 0) {
            // 도킹 불가능
            break;
        }

        // 도킹 성공: 현재 게이트는 사용했으므로 아래 번호로 병합
        merge(availableGate, availableGate - 1);
        count++;
    }

    cout << count << '\n';
    return 0;
}
