#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    cin >> word;

    int count = 0;
    for (char c : word) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            count++;
        }
    }

    cout << count << "\n";
    return 0;
}
