#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, m, x;
    cin >> n >> m;

    unordered_set<int> A, B;

    // 집합 A 입력
    for (int i = 0; i < n; i++) {
        cin >> x;
        A.insert(x);
    }

    // 집합 B 입력
    for (int i = 0; i < m; i++) {
        cin >> x;
        B.insert(x);
    }

    int count = 0;

    // A에만 있는 원소 개수
    for (int a : A) {
        if (B.find(a) == B.end()) {
            count++;
        }
    }

    // B에만 있는 원소 개수
    for (int b : B) {
        if (A.find(b) == A.end()) {
            count++;
        }
    }

    cout << count << '\n';
    return 0;
}
