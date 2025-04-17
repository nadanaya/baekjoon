#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int N;
    cin >> N;

    int points_per_side = (1 << N) + 1;  // 2^N + 1
    int total_points = points_per_side * points_per_side;

    cout << total_points << endl;

    return 0;
}
