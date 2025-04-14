#include <iostream>
using namespace std;

int main() {
    int a[9];
    int maxVal = 0;
    int index = 0;

    for (int i = 0; i < 9; i++) {
        cin >> a[i];
        if (a[i] > maxVal) {
            maxVal = a[i];
            index = i + 1; // 위치는 1부터 시작
        }
    }

    cout << maxVal << endl;
    cout << index << endl;

    return 0;
}
