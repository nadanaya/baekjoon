#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;

    int freqA[26] = {0}, freqB[26] = {0};

    for (char c : a) freqA[c - 'a']++;
    for (char c : b) freqB[c - 'a']++;

    int removeCount = 0;
    for (int i = 0; i < 26; i++) {
        removeCount += abs(freqA[i] - freqB[i]);
    }

    cout << removeCount << "\n";
    return 0;
}
