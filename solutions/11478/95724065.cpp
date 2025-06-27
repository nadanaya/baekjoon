#include <iostream>
#include <unordered_set>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    unordered_set<string> substrings;

    int len = s.length();
    for (int i = 0; i < len; i++) {
        string temp = "";
        for (int j = i; j < len; j++) {
            temp += s[j];
            substrings.insert(temp);
        }
    }

    cout << substrings.size() << endl;
    return 0;
}
