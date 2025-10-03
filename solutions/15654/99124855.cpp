#include <iostream>
#include <algorithm>
using namespace std;

int N, M;
int arr[9];        // 입력 받은 수
int result[9];     // 결과 수열
bool visited[9];   // 방문 여부

void dfs(int depth) {
    if (depth == M) {
        for (int i = 0; i < M; i++) {
            cout << result[i] << ' ';
        }
        cout << '\n';
        return;
    }
    for (int i = 0; i < N; i++) {
        if (!visited[i]) {
            visited[i] = true;
            result[depth] = arr[i];
            dfs(depth + 1);
            visited[i] = false; // 백트래킹
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N >> M;
    for (int i = 0; i < N; i++) cin >> arr[i];
    sort(arr, arr + N); // 사전순 출력을 위해 정렬

    dfs(0);
    return 0;
}
