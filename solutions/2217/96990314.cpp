#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;
    int rope[100000];

    for (int i = 0; i < N; ++i) {
        cin >> rope[i];
    }

    sort(rope, rope + N);  // 오름차순 정렬

    int maxWeight = 0;
    for (int i = 0; i < N; ++i) {
        int weight = rope[i] * (N - i);  // i번째 로프부터 끝까지 사용
        if (weight > maxWeight) {
            maxWeight = weight;
        }
    }

    cout << maxWeight << endl;
    return 0;
}
