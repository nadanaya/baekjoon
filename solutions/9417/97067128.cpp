#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

// 유클리드 호제법으로 GCD 구하기
int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int T;
    cin >> T;
    cin.ignore(); // 개행 문자 제거

    while (T--) {
        string line;
        getline(cin, line);
        stringstream ss(line);

        vector<int> nums;
        int num;
        while (ss >> num) {
            nums.push_back(num);
        }

        int maxGCD = 0;
        for (int i = 0; i < nums.size(); ++i) {
            for (int j = i + 1; j < nums.size(); ++j) {
                int currentGCD = gcd(nums[i], nums[j]);
                if (currentGCD > maxGCD) {
                    maxGCD = currentGCD;
                }
            }
        }
        cout << maxGCD << "\n";
    }

    return 0;
}
