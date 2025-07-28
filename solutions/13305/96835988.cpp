#include <iostream>
#include <vector>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> dist(N - 1);  // 도로 거리
    vector<ll> price(N);     // 주유소 가격

    for (int i = 0; i < N - 1; ++i)
        cin >> dist[i];

    for (int i = 0; i < N; ++i)
        cin >> price[i];

    ll total_cost = 0;
    ll min_price = price[0];

    for (int i = 0; i < N - 1; ++i) {
        if (price[i] < min_price)
            min_price = price[i];

        total_cost += min_price * dist[i];
    }

    cout << total_cost << '\n';
    return 0;
}
