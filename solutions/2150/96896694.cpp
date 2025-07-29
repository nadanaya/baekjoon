#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

int V, E, id; // 정점 수, 간선 수, 노드 방문 순서 ID
vector<vector<int>> graph;
vector<int> ids, low, onStack;
stack<int> st;
vector<vector<int>> SCCs;

void dfs(int at) {
    ids[at] = low[at] = ++id;
    st.push(at);
    onStack[at] = true;

    for (int to : graph[at]) {
        if (ids[to] == 0) {
            dfs(to);
            low[at] = min(low[at], low[to]);
        } else if (onStack[to]) {
            low[at] = min(low[at], ids[to]);
        }
    }

    if (ids[at] == low[at]) {
        vector<int> scc;
        while (true) {
            int node = st.top();
            st.pop();
            onStack[node] = false;
            scc.push_back(node);
            if (node == at) break;
        }
        sort(scc.begin(), scc.end());
        SCCs.push_back(scc);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> V >> E;
    graph.resize(V + 1);
    ids.resize(V + 1);
    low.resize(V + 1);
    onStack.resize(V + 1);

    for (int i = 0; i < E; ++i) {
        int A, B;
        cin >> A >> B;
        graph[A].push_back(B);
    }

    for (int i = 1; i <= V; ++i) {
        if (ids[i] == 0) dfs(i);
    }

    // SCC들을 가장 작은 원소 기준으로 정렬
    sort(SCCs.begin(), SCCs.end(), [](const vector<int>& a, const vector<int>& b) {
        return a[0] < b[0];
    });

    cout << SCCs.size() << '\n';
    for (const auto& scc : SCCs) {
        for (int node : scc) cout << node << ' ';
        cout << "-1\n";
    }

    return 0;
}
