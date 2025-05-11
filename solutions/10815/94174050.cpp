#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    ios::sync_with_stdio(false); // 입출력 속도 향상
    cin.tie(NULL); // cin과 cout 분리

    int N, M, num;
    unordered_set<int> cards;

    // 상근이 카드 입력
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> num;
        cards.insert(num); // 중복 허용 X
    }

    // 검사할 수 입력 및 결과 출력
    cin >> M;
    for (int i = 0; i < M; i++) {
        cin >> num;
        if (cards.count(num)) {
            cout << "1 ";
        } else {
            cout << "0 ";
        }
    }

    return 0;
}
