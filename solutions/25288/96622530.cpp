#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    string letters;

    // 입력 받기
    cin >> N >> letters;

    // 알파벳 오름차순 정렬
    sort(letters.begin(), letters.end());

    // N번 반복해서 문자열 만들기
    string result = "";
    for (int i = 0; i < N; ++i) {
        result += letters;
    }

    // 결과 출력
    cout << result << endl;

    return 0;
}
