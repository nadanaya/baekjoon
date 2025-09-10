#include <iostream>
#include <vector>
using namespace std;

int N, S;
int arr[20];
long long cnt = 0;

void dfs(int idx, int sum, bool chosen) {
    if (idx == N) {
        if (chosen && sum == S) cnt++;
        return;
    }
    // 현재 원소 선택
    dfs(idx + 1, sum + arr[idx], true);
    // 현재 원소 선택 안 함
    dfs(idx + 1, sum, chosen);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> S;
    for (int i = 0; i < N; i++) cin >> arr[i];

    dfs(0, 0, false);

    cout << cnt << "\n";
    return 0;
}
