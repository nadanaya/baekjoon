#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numbers(n);
    int sum = 0;
    int freq[8001] = {0}; // -4000 ~ 4000 → 0 ~ 8000 인덱스로 매핑
    int maxFreq = 0;

    int minVal = 4001;
    int maxVal = -4001;

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        sum += numbers[i];

        int idx = numbers[i] + 4000;
        freq[idx]++;
        if (freq[idx] > maxFreq) maxFreq = freq[idx];

        if (numbers[i] < minVal) minVal = numbers[i];
        if (numbers[i] > maxVal) maxVal = numbers[i];
    }

    // 산술 평균 (소수 첫째 자리에서 반올림)
    cout << (int)round((double)sum / n) << "\n";

    // 중앙값
    sort(numbers.begin(), numbers.end());
    cout << numbers[n / 2] << "\n";

    // 최빈값
    vector<int> modes;
    for (int i = 0; i <= 8000; i++) {
        if (freq[i] == maxFreq) {
            modes.push_back(i - 4000);
        }
    }

    if (modes.size() > 1) {
        cout << modes[1] << "\n"; // 두 번째로 작은 값
    } else {
        cout << modes[0] << "\n";
    }

    // 범위
    cout << maxVal - minVal << "\n";

    return 0;
}
