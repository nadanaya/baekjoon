#include <iostream>
using namespace std;

// 진약수의 합을 구하는 함수
int sumOfProperDivisors(int n) {
    int sum = 0;
    for (int i = 1; i <= n / 2; ++i) {
        if (n % i == 0)
            sum += i;
    }
    return sum;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;

        int sum = sumOfProperDivisors(N);
        if (sum == N)
            cout << "Perfect" << endl;
        else if (sum < N)
            cout << "Deficient" << endl;
        else
            cout << "Abundant" << endl;
    }
    return 0;
}
