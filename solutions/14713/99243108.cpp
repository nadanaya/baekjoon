#include <iostream>
#include <queue>
#include <vector>
#include <sstream>
using namespace std;

int main() {
    int N;
    cin >> N;
    cin.ignore(); // 개행 문자 제거

    vector<queue<string>> parrots(N); // 각 앵무새의 문장을 저장할 큐들

    // N마리 앵무새의 문장 입력받기
    for (int i = 0; i < N; i++) {
        string line, word;
        getline(cin, line);
        stringstream ss(line);
        while (ss >> word)
            parrots[i].push(word);
    }

    // cseteram이 받아 적은 문장 L
    string line, word;
    getline(cin, line);
    stringstream ss(line);

    // L의 각 단어를 순서대로 확인
    while (ss >> word) {
        bool found = false;

        // 각 앵무새 큐의 front와 비교
        for (int i = 0; i < N; i++) {
            if (!parrots[i].empty() && parrots[i].front() == word) {
                parrots[i].pop(); // 단어 사용
                found = true;
                break;
            }
        }

        // 어떤 큐에서도 찾을 수 없다면 불가능
        if (!found) {
            cout << "Impossible";
            return 0;
        }
    }

    // 모든 단어를 처리한 후, 아직 남은 단어가 있는지 확인
    for (int i = 0; i < N; i++) {
        if (!parrots[i].empty()) {
            cout << "Impossible";
            return 0;
        }
    }

    cout << "Possible";
    return 0;
}
