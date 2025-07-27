#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    int T, S, idx;
};

bool cmp(const Job &a, const Job &b) {
    // 정수 비교를 위해 cross multiplication 사용
    if ((long long)a.T * b.S != (long long)b.T * a.S)
        return (long long)a.T * b.S < (long long)b.T * a.S;
    return a.idx < b.idx;  // tie-break: 입력 순서 기준
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;

    vector<Job> jobs(N);
    for (int i = 0; i < N; ++i) {
        cin >> jobs[i].T >> jobs[i].S;
        jobs[i].idx = i + 1;
    }

    sort(jobs.begin(), jobs.end(), cmp);

    for (const auto &job : jobs) {
        cout << job.idx << " ";
    }
    cout << "\n";

    return 0;
}
