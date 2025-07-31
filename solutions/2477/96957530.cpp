#include <iostream>
#include <vector>
using namespace std;

int main() {
    int K;
    cin >> K;  // 1m²당 참외 개수

    vector<pair<int, int>> sides(6);
    for (int i = 0; i < 6; ++i) {
        cin >> sides[i].first >> sides[i].second;
    }

    int maxWidth = 0, maxHeight = 0;
    int maxWidthIdx = 0, maxHeightIdx = 0;

    // 최대 가로, 세로 길이 찾기
    for (int i = 0; i < 6; ++i) {
        int dir = sides[i].first;
        int len = sides[i].second;
        if ((dir == 1 || dir == 2) && len > maxWidth) {
            maxWidth = len;
            maxWidthIdx = i;
        } else if ((dir == 3 || dir == 4) && len > maxHeight) {
            maxHeight = len;
            maxHeightIdx = i;
        }
    }

    // 작은 사각형의 변 인덱스 (큰 변에서 3칸 떨어진 위치)
    int smallWidth = sides[(maxHeightIdx + 3) % 6].second;
    int smallHeight = sides[(maxWidthIdx + 3) % 6].second;

    int bigArea = maxWidth * maxHeight;
    int smallArea = smallWidth * smallHeight;
    int realArea = bigArea - smallArea;

    cout << realArea * K << endl;

    return 0;
}
