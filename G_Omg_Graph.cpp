/**
 *    author:  adnanahmad
 *    created: 2025.11.28 03:31:57
 **/

#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

const ll INF = LLONG_MAX;
vector<vector<pair<ll, ll>>> adj;
vector<pair<ll, ll>> arr, brr;
/**
 *    author:  adnanahmad
 *    created: 2025.11.28 04:03:06
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

ll n, m;

void dijkistra_ma(ll start)
{
    auto &cur = (start == 0 ? arr : brr);
    for (int i = 0; i < n; i++)
        cur[i].second = INT_MAX;

    cur[start].second = 0;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    pq.push({0, start});
    while (!pq.empty())
    {
        auto [val, u] = pq.top();
        pq.pop();

        if (val > cur[u].second)
            continue;

        for (auto &[v, w] : adj[u])
        {
            ll newv = max(cur[u].second, w);
            if (newv < cur[v].second)
            {
                cur[v].second = newv;
                pq.push({newv, v});
            }
        }
    }
}

void dijkistra_mi(ll start)
{
    auto &cur = (start == 0 ? arr : brr);

    // initialize all to +INF
    for (int i = 0; i < n; i++)
        cur[i].first = INF;

    cur[start].first = INF;

    ll end;
    if (start == 0)
    {
        end = n - 1;
    }
    else
    {
        end = 0;
    }
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    pq.push({INF, start});

    vector<ll> par(n, -1);
    while (!pq.empty())
    {
        auto [val, u] = pq.top();
        pq.pop();

        if (val != cur[u].first)
            continue;

        for (auto &[v, w] : adj[u])
        {
            if (par[u] == v)
            {
                continue;
            }
            ll newv = min(cur[u].first, w);
            if (newv < cur[v].first)
            {
                par[v] = u;
                cur[v].first = newv;
                pq.push({newv, v});
            }
        }
    }
}
signed main()
{
    IO;
    ll t;
    cin >> t;

    while (t--)
    {
        cin >> n >> m;

        adj.assign(n, {});
        arr.assign(n, {INF, 0});
        brr.assign(n, {INF, 0});

        for (ll i = 0; i < m; i++)
        {
            ll u, v, w;
            cin >> u >> v >> w;
            u--;
            v--;
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }

        dijkistra_ma(0);
        dijkistra_ma(n - 1);
        ll ans = 1e15;
        for (int i = 0; i < n; i++)
        {
            for (auto [j, wt] : adj[i])
            {
                ans = min(ans, wt + max(brr[i].second, max(arr[i].second, wt)));
            }
        }
        cout << ans << nl;
    }
}
