#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[46];  // 피보나치 수는 n ≤ 45까지 int형으로 안전하게 처리 가능
    a[0] = 0;
    a[1] = 1;

    for (int i = 2; i <= n; i++) {
        a[i] = a[i - 1] + a[i - 2];
    }

    cout << a[n] << endl;
    return 0;
}
