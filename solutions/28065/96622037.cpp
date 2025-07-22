#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> A(N);
    int low = 1, high = N;
    for (int i = 0; i < N; ++i) {
        if (i % 2 == 0) {
            A[i] = high--;
        } else {
            A[i] = low++;
        }
    }

    for (int i = 0; i < N; ++i) {
        cout << A[i] << " ";
    }
    cout << "\n";
    return 0;
}
