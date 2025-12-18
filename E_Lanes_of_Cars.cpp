#include <bits/stdc++.h>
using namespace std;
#define IO                       \
    ios::sync_with_stdio(false); \
    cin.tie(0);
typedef long long ll;

ll compute_cost(int y, int a, int k)
{
    ll term1 = 1LL * y * (y + 1) / 2;
    ll term2 = 1LL * abs(a - y) * k / 2;
    return term1 + term2;
}

struct State
{
    ll delta;
    int i;
    int y;

    bool operator<(const State &other) const
    {
        return delta > other.delta; // Min-heap
    }
};

int main()
{
    IO;
    int n;
    ll k;
    cin >> n >> k;
    vector<int> a(n);
    vector<int> y(n, 0);
    ll S = 0; // total sum of a[i]
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
        S += a[i];
    }

    priority_queue<State> pq;

    // Initial cost for y[i] = 0
    for (int i = 0; i < n; ++i)
    {
        if (y[i] < a[i])
        {
            ll cost_now = compute_cost(0, a[i], k);
            ll cost_next = compute_cost(1, a[i], k);
            pq.push({cost_next - cost_now, i, 1});
        }
    }

    ll sum_y = 0;
    while (sum_y < S && !pq.empty())
    {
        auto [delta, i, next_y] = pq.top();
        pq.pop();

        if (next_y != y[i] + 1)
            continue; // only accept next immediate y

        y[i] += 1;
        sum_y += 1;

        if (y[i] < a[i])
        {
            ll cost_now = compute_cost(y[i], a[i], k);
            ll cost_next = compute_cost(y[i] + 1, a[i], k);
            pq.push({cost_next - cost_now, i, y[i] + 1});
        }
        }

    ll total_cost = 0;
    for (int i = 0; i < n; ++i)
    {
        total_cost += compute_cost(y[i], a[i], k);
    }

    cout << total_cost << '\n';
    return 0;
}
