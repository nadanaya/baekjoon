#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    // nC3 = n(n-1)(n-2)/6
    long long count = n * (n - 1) * (n - 2) / 6;

    cout << count << endl;
    cout << 3 << endl;  // 최고차항의 차수
    return 0;
}
