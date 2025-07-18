#include <iostream>
using namespace std;

int main() {
    int a = -1, b = -1;
    int response;

    // A 찾기
    for (int i = 1; i <= 9; ++i) {
        cout << "? A " << i << endl;
        cout.flush();
        cin >> response;
        if (response == 1) {
            a = i;
            break;
        }
    }

    // B 찾기
    for (int i = 1; i <= 9; ++i) {
        cout << "? B " << i << endl;
        cout.flush();
        cin >> response;
        if (response == 1) {
            b = i;
            break;
        }
    }

    // 정답 출력
    cout << "! " << (a + b) << endl;
    cout.flush();

    return 0;
}
