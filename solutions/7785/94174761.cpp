#include <iostream>
#include <unordered_set>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    unordered_set<string> office;
    string name, action;

    for (int i = 0; i < n; ++i) {
        cin >> name >> action;
        if (action == "enter") {
            office.insert(name);
        } else if (action == "leave") {
            office.erase(name);
        }
    }

    // 결과를 벡터로 복사하여 정렬
    vector<string> result(office.begin(), office.end());
    sort(result.rbegin(), result.rend()); // 내림차순 정렬

    for (const string &person : result) {
        cout << person << '\n';
    }

    return 0;
}
