#include <iostream>
using namespace std;

int main() {
    int n;

    while (true) {
        cin >> n;
        if (n == -1) break;

        int sum = 0;
        bool isFirst = true;

        // 약수 저장을 위해 출력 시작
        for (int i = 1; i < n; ++i) {
            if (n % i == 0) {
                sum += i;
            }
        }

        if (sum == n) {
            cout << n << " = ";
            for (int i = 1; i < n; ++i) {
                if (n % i == 0) {
                    if (!isFirst) {
                        cout << " + ";
                    }
                    cout << i;
                    isFirst = false;
                }
            }
            cout << endl;
        } else {
            cout << n << " is NOT perfect." << endl;
        }
    }

    return 0;
}
