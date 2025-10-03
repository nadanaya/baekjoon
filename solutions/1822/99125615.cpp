#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int nA, nB;
    cin >> nA >> nB;

    set<int> A, B;
    vector<int> result;

    int x;
    for (int i = 0; i < nA; i++) {
        cin >> x;
        A.insert(x);
    }
    for (int i = 0; i < nB; i++) {
        cin >> x;
        B.insert(x);
    }

    for (int a : A) {
        if (B.find(a) == B.end()) { // B에 없는 경우
            result.push_back(a);
        }
    }

    cout << result.size() << '\n';
    if (!result.empty()) {
        for (int r : result) cout << r << ' ';
    }
    return 0;
}
