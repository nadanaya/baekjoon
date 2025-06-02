#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> original(N);
    vector<int> sorted;

    for (int i = 0; i < N; ++i) {
        cin >> original[i];
        sorted.push_back(original[i]);
    }

    // 정렬 + 중복 제거
    sort(sorted.begin(), sorted.end());
    sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());

    // 각 좌표의 압축된 값 저장
    map<int, int> compressed;
    for (int i = 0; i < sorted.size(); ++i) {
        compressed[sorted[i]] = i;
    }

    // 원래 순서대로 압축 결과 출력
    for (int i = 0; i < N; ++i) {
        cout << compressed[original[i]] << " ";
    }

    cout << '\n';
    return 0;
}
