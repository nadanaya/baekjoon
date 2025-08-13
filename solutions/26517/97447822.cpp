#include <iostream>
using namespace std;

int main() {
    long long k, a, b, c, d;
    cin >> k;
    cin >> a >> b >> c >> d;

    long long left = a * k + b;   // x <= k일 때 f(k)
    long long right = c * k + d;  // x > k에서 k로 다가가는 값

    if (left == right) {
        cout << "Yes " << left << "\n";
    } else {
        cout << "No\n";
    }

    return 0;
}
