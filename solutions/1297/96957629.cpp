#include <iostream>
#include <cmath>  // sqrt, floor
using namespace std;

int main() {
    int D, H, W;
    cin >> D >> H >> W;

    // 비율을 기반으로 실제 크기 비례 상수 x를 계산
    double ratio = sqrt(H * H + W * W);
    double x = D / ratio;

    // 소수점 아래 버림
    int height = static_cast<int>(x * H);
    int width = static_cast<int>(x * W);

    cout << height << " " << width << endl;

    return 0;
}
