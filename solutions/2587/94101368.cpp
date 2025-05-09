#include <iostream>
using namespace std;

int main() {
    int a[5];
    int sum = 0;

    // 입력 받기
    for (int i = 0; i < 5; i++) {
        cin >> a[i];
        sum += a[i];
    }

    // 평균 계산
    int avg = sum / 5;

    // 버블 정렬 (오름차순)
    for (int i = 0; i < 5 - 1; i++) {
        for (int j = 0; j < 5 - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // 중앙값은 정렬된 배열의 가운데 값
    int median = a[2];

    // 출력
    cout << avg << endl;
    cout << median << endl;

    return 0;
}
