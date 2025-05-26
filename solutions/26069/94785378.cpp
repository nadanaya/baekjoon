#include <iostream>
#include <unordered_set>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    unordered_set<string> dancers;
    dancers.insert("ChongChong");

    for (int i = 0; i < N; ++i) {
        string a, b;
        cin >> a >> b;

        // 둘 중 하나라도 무지개 댄서를 만나면, 둘 다 댄서가 된다
        if (dancers.count(a) || dancers.count(b)) {
            dancers.insert(a);
            dancers.insert(b);
        }
    }

    cout << dancers.size() << '\n';
    return 0;
}

