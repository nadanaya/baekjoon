#include <iostream>
using namespace std;

int main() {
    int a[6];  // Should be size 6, not 5
    int b[6] = {1, 1, 2, 2, 2, 8};
    
    for (int j = 0; j < 6; j++) {
        cin >> a[j];
    }

    for (int j = 0; j < 6; j++) {
        cout << b[j] - a[j] << " ";
    }

    return 0;
}
