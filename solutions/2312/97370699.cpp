#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        for (int i = 2; i * i <= N; i++) {
            int count = 0;
            while (N % i == 0) {
                N /= i;
                count++;
            }
            if (count > 0) {
                cout << i << " " << count << "\n";
            }
        }
        if (N > 1) { // 마지막에 남은 소수
            cout << N << " 1\n";
        }
    }
    return 0;
}
