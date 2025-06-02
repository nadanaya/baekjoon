#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Member {
    int age;
    string name;
    int order; // 가입 순서
};

bool compare(const Member &a, const Member &b) {
    if (a.age != b.age) return a.age < b.age;
    return a.order < b.order;
}

int main() {
    int N;
    cin >> N;

    vector<Member> members(N);

    for (int i = 0; i < N; ++i) {
        cin >> members[i].age >> members[i].name;
        members[i].order = i;
    }

    sort(members.begin(), members.end(), compare);

    for (const auto &member : members) {
        cout << member.age << ' ' << member.name << '\n';
    }

    return 0;
}
