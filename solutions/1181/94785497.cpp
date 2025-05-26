#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

// 정렬 기준: 길이 짧은 순, 길이가 같으면 사전 순
bool compare(const string& a, const string& b) {
    if (a.length() != b.length())
        return a.length() < b.length();
    return a < b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    set<string> uniqueWords; // 중복 제거용
    for (int i = 0; i < N; ++i) {
        string word;
        cin >> word;
        uniqueWords.insert(word); // 중복 자동 제거
    }

    // set을 vector로 복사 후 정렬
    vector<string> words(uniqueWords.begin(), uniqueWords.end());
    sort(words.begin(), words.end(), compare);

    // 출력
    for (const string& word : words)
        cout << word << '\n';

    return 0;
}
