#include <iostream>
#include <string>
using namespace std;

int main() {
    string cipher;
    cin >> cipher;

    for (char& ch : cipher) {
        if (ch >= 'A' && ch <= 'Z') {
            // 왼쪽으로 3칸 이동, A보다 작아지면 Z로 순환
            ch = (ch - 'A' - 3 + 26) % 26 + 'A';
        }
    }

    cout << cipher << endl;
    return 0;
}
