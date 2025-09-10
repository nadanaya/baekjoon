#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    long long M;
    cin >> N >> M;

    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    int left = 0, right = 0;
    long long sum = A[0];
    int count = 0;

    while (left < N && right < N) {
        if (sum == M) {
            count++;
            sum -= A[left];
            left++;
        }
        else if (sum < M) {
            right++;
            if (right < N) sum += A[right];
        }
        else { // sum > M
            sum -= A[left];
            left++;
        }
    }

    cout << count << "\n";
    return 0;
}
