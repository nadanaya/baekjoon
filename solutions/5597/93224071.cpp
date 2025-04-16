#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    bool submitted[31] = { false }; // 인덱스 1~30 사용, false로 초기화

    int num;
    for (int i = 0; i < 28; ++i) {
        cin >> num;
        submitted[num] = true; // 제출한 학생은 true로 표시
    }

    vector<int> missing;
    for (int i = 1; i <= 30; ++i) {
        if (!submitted[i]) {
            missing.push_back(i); // 제출 안 한 학생 저장
        }
    }

    // 오름차순 정렬 (사실상 이미 정렬돼 있음)
    sort(missing.begin(), missing.end());

    // 출력
    cout << missing[0] << endl;
    cout << missing[1] << endl;

    return 0;
}
