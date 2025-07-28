#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int evalSum(const string& expr) {
    stringstream ss(expr);
    string token;
    int sum = 0;

    while (getline(ss, token, '+')) {
        sum += stoi(token);
    }

    return sum;
}

int main() {
    string expr;
    cin >> expr;

    stringstream ss(expr);
    string segment;

    bool first = true;
    int result = 0;

    while (getline(ss, segment, '-')) {
        int partSum = evalSum(segment);
        if (first) {
            result += partSum;
            first = false;
        } else {
            result -= partSum;
        }
    }

    cout << result << endl;
    return 0;
}
