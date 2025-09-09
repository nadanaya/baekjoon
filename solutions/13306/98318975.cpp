#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n+1), sz(n+1,1) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        return p[x]==x ? x : p[x]=find(p[x]);
    }
    void unite(int a, int b) {
        a=find(a), b=find(b);
        if(a==b) return;
        if(sz[a]<sz[b]) swap(a,b);
        p[b]=a; sz[a]+=sz[b];
    }
    bool same(int a, int b) {
        return find(a)==find(b);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q;
    cin >> N >> Q;

    vector<int> parent(N+1);
    for(int i=2; i<=N; i++) cin >> parent[i];

    struct Query {
        int type, a, b;
    };
    vector<Query> queries(N-1+Q);
    for(int i=0; i<N-1+Q; i++) {
        cin >> queries[i].type >> queries[i].a;
        if(queries[i].type==0) {
            queries[i].b = -1; // parent info는 parent 배열 참고
        } else {
            cin >> queries[i].b;
        }
    }

    DSU dsu(N);
    vector<string> answers;
    for(int i=N-2+Q; i>=0; i--) {
        if(queries[i].type==0) {
            int b = queries[i].a;
            dsu.unite(parent[b], b);
        } else {
            int c = queries[i].a, d = queries[i].b;
            answers.push_back(dsu.same(c,d) ? "YES" : "NO");
        }
    }

    reverse(answers.begin(), answers.end());
    for(auto &s : answers) cout << s << "\n";
}
