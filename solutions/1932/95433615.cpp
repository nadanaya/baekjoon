#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    // 삼각형 데이터 입력
    vector<vector<int>> triangle(n, vector<int>(n, 0));
    for (int i = 0; i < n; ++i)
        for (int j = 0; j <= i; ++j)
            cin >> triangle[i][j];

    // 아래에서 위로 최대 경로 합 계산
    for (int i = n - 2; i >= 0; --i) {
        for (int j = 0; j <= i; ++j) {
            triangle[i][j] += max(triangle[i+1][j], triangle[i+1][j+1]);
        }
    }

    // 결과 출력
    cout << triangle[0][0] << endl;
    return 0;
}
