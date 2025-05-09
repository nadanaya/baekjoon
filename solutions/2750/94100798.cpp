#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1000];

    // 배열 입력
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // 버블 정렬 (오름차순)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                // swap a[j] and a[j+1]
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // 정렬된 배열 출력
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
