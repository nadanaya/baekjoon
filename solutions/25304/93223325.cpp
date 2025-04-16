#include <iostream>
using namespace std;

int main() {
    int x;
    int n;
    int a[101][2];
    cin >> x;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> a[i][0] >> a[i][1];
    }

    int total = 0;
    for (int i = 0; i < n; i++) {
        total += a[i][0] * a[i][1];
    }

    if (total == x) {
        cout << "Yes";
    } else {
        cout << "No";
    }

    return 0;
}
