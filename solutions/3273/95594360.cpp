#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    
    int* arr = new int[n];
    for(int i = 0; i < n; ++i)
        cin >> arr[i];
    
    cin >> x;

    unordered_set<int> seen;
    int count = 0;

    for(int i = 0; i < n; ++i) {
        int target = x - arr[i];
        if(seen.count(target)) {
            count++;
        }
        seen.insert(arr[i]);
    }

    cout << count << endl;

    delete[] arr;
    return 0;
}
