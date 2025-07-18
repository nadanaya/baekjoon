#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> comb(k);
        for (int i = 0; i < k; ++i) cin >> comb[i];

        // Check if 1 is in the combination
        bool has1 = find(comb.begin(), comb.end(), 1) != comb.end();

        if (has1) {
            // Remove 1
            comb.erase(remove(comb.begin(), comb.end(), 1), comb.end());
        } else {
            // Add 1 and keep sorted
            comb.push_back(1);
            sort(comb.begin(), comb.end());
        }

        // Print output in the required format
        cout << n << " " << comb.size() << "\n";
        for (int i = 0; i < comb.size(); ++i) {
            cout << comb[i];
            if (i != comb.size() - 1) cout << " ";
        }
        cout << "\n";
    }
    return 0;
}
