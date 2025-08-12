#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

struct Info {
    int value;     // 숫자 값
    int freq;      // 등장 빈도
    int firstPos;  // 첫 등장 위치
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, C;
    cin >> N >> C;

    vector<int> nums(N);
    unordered_map<int, Info> mp;

    for (int i = 0; i < N; i++) {
        cin >> nums[i];
        if (mp.find(nums[i]) == mp.end()) {
            mp[nums[i]] = {nums[i], 1, i}; // 처음 등장
        } else {
            mp[nums[i]].freq++;
        }
    }

    // map → vector로 변환
    vector<Info> arr;
    for (auto &p : mp) {
        arr.push_back(p.second);
    }

    // 정렬: 빈도 내림차순, 첫 등장 오름차순
    sort(arr.begin(), arr.end(), [](const Info &a, const Info &b) {
        if (a.freq != b.freq) return a.freq > b.freq;
        return a.firstPos < b.firstPos;
    });

    // 출력
    for (auto &x : arr) {
        for (int i = 0; i < x.freq; i++) {
            cout << x.value << " ";
        }
    }
}
