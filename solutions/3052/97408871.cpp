#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> remainders; // 중복 없는 나머지 저장

    for (int i = 0; i < 10; i++) {
        int x;
        cin >> x;
        remainders.insert(x % 42);
    }

    cout << remainders.size() << "\n";
    return 0;
}
