#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    unordered_map<int, int> cardCount;

    // 상근이가 가진 카드 입력
    cin >> N;
    for (int i = 0; i < N; i++) {
        int num;
        cin >> num;
        cardCount[num]++;
    }

    // 찾고자 하는 카드 입력 및 출력
    cin >> M;
    for (int i = 0; i < M; i++) {
        int query;
        cin >> query;
        cout << cardCount[query] << " ";
    }

    return 0;
}
