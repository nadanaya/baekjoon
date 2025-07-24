#include <iostream>
#include <map>
#include <vector>
#include <string>
using namespace std;

struct Trie {
    map<string, Trie*> children;

    void insert(const vector<string>& path, int index = 0) {
        if (index == path.size()) return;
        string key = path[index];
        if (children.find(key) == children.end()) {
            children[key] = new Trie();
        }
        children[key]->insert(path, index + 1);
    }

    void print(int depth = 0) {
        for (auto& entry : children) {
            for (int i = 0; i < depth; ++i) cout << "--";
            cout << entry.first << '\n';
            entry.second->print(depth + 1);
        }
    }
};

int main() {
    int N;
    cin >> N;
    Trie root;
    for (int i = 0; i < N; ++i) {
        int K;
        cin >> K;
        vector<string> path(K);
        for (int j = 0; j < K; ++j) {
            cin >> path[j];
        }
        root.insert(path);
    }
    root.print();
    return 0;
}
