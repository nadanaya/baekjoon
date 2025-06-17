#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;

    vector<int> coins(N);
    for (int i = 0; i < N; ++i)
        cin >> coins[i];

    int count = 0;

    // 큰 동전부터 탐색
    for (int i = N - 1; i >= 0; --i) {
        if (coins[i] <= K) {
            count += K / coins[i]; // 해당 동전 몇 개 사용할 수 있는지
            K %= coins[i];         // 남은 금액 갱신
        }
    }

    cout << count << endl;
    return 0;
}

