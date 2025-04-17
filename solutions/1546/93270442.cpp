#include <iostream>
using namespace std;

int main() {
    int n;
    int a[1001];
    cin >> n;

    int maxVal = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > maxVal) {
            maxVal = a[i];
        }
    }

    double sum = 0;
    for (int i = 0; i < n; i++) {
        double normalized = (double)a[i] / maxVal * 100;
        sum += normalized;
    }

    cout << sum / n << endl;
    return 0;
}
