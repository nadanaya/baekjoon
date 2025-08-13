#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cout << fixed << setprecision(10);
    for (int i = 0; i < n; i++) {
        double a;
        cin >> a;
        double b = a / 6.0;
        cout << b << "\n";
    }
    return 0;
}
