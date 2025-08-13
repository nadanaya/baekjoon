#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x1, x2;
    long long a, b, c, d, e;
    cin >> x1 >> x2;
    cin >> a >> b >> c >> d >> e;

    __int128 A = a, B = b - d, C = c - e;
    __int128 X1 = x1, X2 = x2;

    auto F = [&]( __int128 X ) {
        return A * X * X * X / 3 +
               B * X * X / 2 +
               C * X;
    };

    __int128 ans = F(X2) - F(X1);

    long long result = (long long)ans; // 문제에서 정수 보장
    cout << result << "\n";
    return 0;
}
