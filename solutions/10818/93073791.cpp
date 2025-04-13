#include<iostream>
using namespace std;

int main() {
    int n;
    int a[1000001];
    cin >> n;

    int maxVal = -1000000000; // 충분히 작은 값으로 초기화
    int min = 1000000000;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > maxVal) {
            maxVal = a[i];
        }
        if(a[i]<min){
            min = a[i];
        }
    }

    cout << min <<" " << maxVal;
    return 0;
}
