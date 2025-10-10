#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N, M;
vector<int> nums;
vector<int> seq;
vector<bool> visited;

void backtrack() {
    if (seq.size() == M) {
        for (int x : seq) cout << x << " ";
        cout << "\n";
        return;
    }

    int lastUsed = -1;
    for (int i = 0; i < N; i++) {
        if (visited[i]) continue;
        if (nums[i] == lastUsed) continue;

        visited[i] = true;
        seq.push_back(nums[i]);
        lastUsed = nums[i];

        backtrack();

        seq.pop_back();
        visited[i] = false;
    }
}

int main() {
    cin >> N >> M;
    nums.resize(N);
    visited.assign(N, false);

    for (int i = 0; i < N; i++) cin >> nums[i];
    sort(nums.begin(), nums.end());

    backtrack();
}
