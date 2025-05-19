#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {
    int n;
    cin >> n;

    queue<int> line;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        line.push(num);
    }

    stack<int> side;
    int target = 1;

    while (!line.empty()) {
        if (line.front() == target) {
            line.pop();
            target++;
        } else if (!side.empty() && side.top() == target) {
            side.pop();
            target++;
        } else {
            side.push(line.front());
            line.pop();
        }
    }

    while (!side.empty()) {
        if (side.top() == target) {
            side.pop();
            target++;
        } else {
            break;
        }
    }

    if (target == n + 1) {
        cout << "Nice" << endl;
    } else {
        cout << "Sad" << endl;
    }

    return 0;
}
