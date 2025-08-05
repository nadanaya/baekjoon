#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    // 배열로 처리
    int arr[3] = {a, b, c};

    // 정렬
    sort(arr, arr + 3);

    // 출력
    cout << arr[0] << " " << arr[1] << " " << arr[2] << endl;

    return 0;
}
