#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int count = 0;

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            count++;
            if (count == k) {
                cout << i << endl;
                return 0;
            }
        }
    }

    // k번째 약수가 없다면 0 출력
    cout << 0 << endl;
    return 0;
}
