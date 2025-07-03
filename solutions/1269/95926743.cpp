#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    unordered_set<int> A, B;
    int x;

    // 집합 A 입력
    for (int i = 0; i < n; ++i) {
        cin >> x;
        A.insert(x);
    }

    // 집합 B 입력
    for (int i = 0; i < m; ++i) {
        cin >> x;
        B.insert(x);
    }

    int count = 0;

    // A - B
    for (auto elem : A) {
        if (B.find(elem) == B.end()) {
            count++;
        }
    }

    // B - A
    for (auto elem : B) {
        if (A.find(elem) == A.end()) {
            count++;
        }
    }

    cout << count << '\n';
    return 0;
}
