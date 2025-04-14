#include <iostream>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    int basket[101] = {0}; // 최대 100개, 1번부터 시작하므로 index는 1부터

    for (int m = 0; m < M; m++) {
        int i, j, k;
        cin >> i >> j >> k;
        for (int b = i; b <= j; b++) {
            basket[b] = k;
        }
    }

    for (int i = 1; i <= N; i++) {
        cout << basket[i] << " ";
    }

    cout << endl;
    return 0;
}
