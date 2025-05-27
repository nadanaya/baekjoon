#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long factorial = 1;  // 결과가 클 수 있으므로 long long 사용

    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }

    cout << factorial << endl;
    return 0;
}
