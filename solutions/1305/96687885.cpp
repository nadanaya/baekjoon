#include <iostream>
#include <string>
#include <vector>
using namespace std;

int getMinAdLength(const string& s) {
    int L = s.size();
    vector<int> pi(L, 0);
    int j = 0;

    for (int i = 1; i < L; i++) {
        while (j > 0 && s[i] != s[j]) {
            j = pi[j - 1];
        }
        if (s[i] == s[j]) {
            pi[i] = ++j;
        }
    }

    return L - pi[L - 1];
}

int main() {
    int L;
    string s;
    cin >> L >> s;
    cout << getMinAdLength(s) << endl;
    return 0;
}
