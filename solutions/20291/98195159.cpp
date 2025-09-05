#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    map<string, int> counter; // 사전순 정렬 자동 지원

    for (int i = 0; i < N; i++) {
        string filename;
        cin >> filename;
        int pos = filename.find('.');          // 점 위치 찾기
        string ext = filename.substr(pos + 1); // 확장자 추출
        counter[ext]++;                        // 개수 증가
    }

    for (auto &p : counter) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
