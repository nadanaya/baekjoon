#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    cin >> N >> M;

    vector<string> numberToName(N + 1); // 1번부터 시작
    unordered_map<string, int> nameToNumber;

    for (int i = 1; i <= N; ++i) {
        string name;
        cin >> name;
        numberToName[i] = name;
        nameToNumber[name] = i;
    }

    for (int i = 0; i < M; ++i) {
        string query;
        cin >> query;

        // 숫자인지 확인
        if (isdigit(query[0])) {
            int num = stoi(query);
            cout << numberToName[num] << '\n';
        } else {
            cout << nameToNumber[query] << '\n';
        }
    }

    return 0;
}
