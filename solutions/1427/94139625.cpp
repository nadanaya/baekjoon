#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string number;
    cin >> number;

    // 내림차순 정렬
    sort(number.begin(), number.end(), greater<char>());

    cout << number << endl;

    return 0;
}
