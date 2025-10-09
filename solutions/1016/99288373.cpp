#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long min, max;
    cin >> min >> max;

    vector<bool> isSquareFree(max - min + 1, true);

    for (long long i = 2; i * i <= max; ++i) {
        long long square = i * i;
        long long start = ((min + square - 1) / square) * square;

        for (long long num = start; num <= max; num += square) {
            isSquareFree[num - min] = false;
        }
    }

    long long count = 0;
    for (int i = 0; i <= max - min; ++i) {
        if (isSquareFree[i]) count++;
    }

    cout << count << '\n';
    return 0;
}
