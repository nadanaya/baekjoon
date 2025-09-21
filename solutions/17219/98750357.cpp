#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    unordered_map<string, string> mp;
    string site, password;

    // N개의 사이트와 비밀번호 저장
    for (int i = 0; i < N; i++) {
        cin >> site >> password;
        mp[site] = password;
    }

    // M개의 쿼리에 대해 비밀번호 출력
    for (int i = 0; i < M; i++) {
        cin >> site;
        cout << mp[site] << "\n";
    }

    return 0;
}
