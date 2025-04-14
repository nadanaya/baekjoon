#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int a[101];

    // 초기화: 바구니 번호와 같은 공을 넣음
    for (int i = 1; i <= n; i++) {
        a[i] = i;
    }

    // m번 교환
    for (int k = 0; k < m; k++) {
        int i, j;
        cin >> i >> j;

        // i번과 j번 바구니의 공을 서로 바꿈
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    // 결과 출력
    for (int i = 1; i <= n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}
