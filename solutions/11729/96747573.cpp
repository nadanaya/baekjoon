#include <iostream>
using namespace std;

void hanoi(int n, int from, int to, int via) {
    if (n == 1) {
        cout << from << " " << to << "\n";
        return;
    }
    hanoi(n - 1, from, via, to);   // n-1개를 보조 장대로 이동
    cout << from << " " << to << "\n";  // 가장 큰 원판 이동
    hanoi(n - 1, via, to, from);   // 보조 장대의 n-1개를 목표 장대로 이동
}

int main() {
    int N;
    cin >> N;
    cout << (1 << N) - 1 << "\n";  // 최소 이동 횟수: 2^N - 1
    hanoi(N, 1, 3, 2);
    return 0;
}
