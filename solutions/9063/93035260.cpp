#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int x, y;
    int minX = 100001, maxX = -100001;
    int minY = 100001, maxY = -100001;
    
    for (int i = 0; i < n; i++) {
        cin >> x >> y;
        minX = min(minX, x);
        maxX = max(maxX, x);
        minY = min(minY, y);
        maxY = max(maxY, y);
    }

    int width = maxX - minX;
    int height = maxY - minY;
    cout << width * height << endl;

    return 0;
}
