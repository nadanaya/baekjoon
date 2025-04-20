#include <iostream>
using namespace std;

int main() {
    int N, M;
    int b[101]; // 바구니는 최대 100개

    cin >> N >> M;

    // 초기 바구니 상태: 1부터 N까지
    for (int i = 1; i <= N; i++) {
        b[i] = i;
    }

    // M개의 역순 바꾸기 명령
    for (int m = 0; m < M; m++) {
        int i, j;
        cin >> i >> j;

        // i~j를 역순으로 바꾸기
        while (i < j) {
            int temp = b[i];
            b[i] = b[j];
            b[j] = temp;
            i++;
            j--;
        }
    }

    // 결과 출력
    for (int i = 1; i <= N; i++) {
        cout << b[i] << " ";
    }

    return 0;
}
