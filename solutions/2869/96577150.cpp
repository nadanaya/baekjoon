#include <iostream>
using namespace std;

int main() {
    long long A, B, V;
    cin >> A >> B >> V;

    // V - A 까지만 올라가고 마지막 날 A를 더해 도달
    long long days = (V - B - 1) / (A - B) + 1;
    cout << days << endl;

    return 0;
}
