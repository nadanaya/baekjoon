#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;

    int mid = N / 2;
    int left = 1;
    int right = mid + 1;

    vector<int> result;
    for (int i = 0; i < N; ++i) {
        if (i % 2 == 0) {
            result.push_back(right++);
        } else {
            result.push_back(left++);
        }
    }

    for (int num : result) {
        cout << num << " ";
    }
    cout << "\n";

    return 0;
}
