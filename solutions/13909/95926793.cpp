#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int N;
    cin >> N;

    // 정답은 1부터 N까지의 제곱수 개수 → sqrt(N)의 정수 부분
    int answer = (int)sqrt(N);

    cout << answer << '\n';

    return 0;
}
