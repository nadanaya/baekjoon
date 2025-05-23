#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 최대공약수(GCD)
int gcd(int a, int b) {
    while (b != 0) {
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a;
}

int main() {
    int N;
    cin >> N;
    vector<int> trees(N);

    for (int i = 0; i < N; i++) {
        cin >> trees[i];
    }

    // 모든 간격 계산
    vector<int> gaps(N - 1);
    for (int i = 0; i < N - 1; i++) {
        gaps[i] = trees[i + 1] - trees[i];
    }

    // 모든 간격의 GCD 계산
    int common_gap = gaps[0];
    for (int i = 1; i < gaps.size(); i++) {
        common_gap = gcd(common_gap, gaps[i]);
    }

    // 필요한 전체 나무 개수 = (끝 - 시작) / 공통간격 + 1
    int total = (trees[N - 1] - trees[0]) / common_gap + 1;

    // 새로 심을 나무 수 = 전체 - 기존
    int to_plant = total - N;
    cout << to_plant << endl;

    return 0;
}
