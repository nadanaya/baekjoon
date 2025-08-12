#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

unordered_map<string, string> parent; // 자식 → 부모

bool isAncestor(string child, string target) {
    while (parent.find(child) != parent.end()) {
        if (parent[child] == target) return true;
        child = parent[child];
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    for (int i = 0; i < N - 1; i++) {
        string A, B;
        cin >> A >> B; // A: 자식, B: 부모
        parent[A] = B;
    }

    string X, Y;
    cin >> X >> Y;

    if (isAncestor(X, Y) || isAncestor(Y, X))
        cout << 1;
    else
        cout << 0;

    return 0;
}
