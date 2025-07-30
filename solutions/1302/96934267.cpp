#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    map<string, int> bookCount;
    string book;
    
    for (int i = 0; i < N; ++i) {
        cin >> book;
        bookCount[book]++;
    }

    string bestSeller;
    int maxCount = 0;

    for (auto& pair : bookCount) {
        if (pair.second > maxCount) {
            maxCount = pair.second;
            bestSeller = pair.first;
        } else if (pair.second == maxCount && pair.first < bestSeller) {
            bestSeller = pair.first;
        }
    }

    cout << bestSeller << endl;
    return 0;
}
