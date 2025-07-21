#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

// 단어 정보 구조체 (정렬을 위해)
struct Word {
    string str;
    int freq;

    // 사용자 정의 정렬 기준
    bool operator<(const Word& other) const {
        if (freq != other.freq)
            return freq > other.freq;               // 1. 빈도 내림차순
        if (str.length() != other.str.length())
            return str.length() > other.str.length(); // 2. 길이 내림차순
        return str < other.str;                     // 3. 사전순 오름차순
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    unordered_map<string, int> wordCount;

    // 단어 입력 및 길이 M 이상인 단어만 카운트
    for (int i = 0; i < N; ++i) {
        string word;
        cin >> word;
        if (word.length() >= M) {
            wordCount[word]++;
        }
    }

    // 벡터로 옮겨서 정렬
    vector<Word> wordList;
    for (const auto& entry : wordCount) {
        wordList.push_back({entry.first, entry.second});
    }

    sort(wordList.begin(), wordList.end());

    // 결과 출력
    for (const auto& w : wordList) {
        cout << w.str << '\n';
    }

    return 0;
}
