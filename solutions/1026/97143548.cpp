#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> A(N), B(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < N; ++i) cin >> B[i];

    // A는 오름차순 정렬
    sort(A.begin(), A.end());

    // B의 인덱스를 기준으로 내림차순 정렬
    vector<int> B_index(N);
    for (int i = 0; i < N; ++i) B_index[i] = i;

    // B_index를 B 값 기준으로 내림차순 정렬
    sort(B_index.begin(), B_index.end(), [&](int i, int j) {
        return B[i] > B[j];
    });

    // A의 작은 값부터 B의 큰 값에 대응
    vector<int> A_rearranged(N);
    for (int i = 0; i < N; ++i) {
        A_rearranged[B_index[i]] = A[i];
    }

    // 최소 S 계산
    int S = 0;
    for (int i = 0; i < N; ++i) {
        S += A_rearranged[i] * B[i];
    }

    cout << S << endl;
    return 0;
}
