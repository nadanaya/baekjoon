#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        unordered_set<int> notebook1;
        for (int i = 0; i < N; ++i) {
            int num;
            cin >> num;
            notebook1.insert(num);
        }

        int M;
        cin >> M;
        for (int i = 0; i < M; ++i) {
            int query;
            cin >> query;
            if (notebook1.count(query)) {
                cout << "1\n";
            } else {
                cout << "0\n";
            }
        }
    }

    return 0;
}
