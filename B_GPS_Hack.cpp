/**
 *    author:  adnanahmad
 *    created: 2025.10.05 15:07:44
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
const long long inf = 1e17;

#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif
pair<vector<ll>, vector<ll>> f(vector<vector<pair<ll, ll>>> &adj, int s)
{
    int n = adj.size();
    vector<ll> dis(n, inf), way(n, 0);
    dis[s] = 0;
    way[s] = 1;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    pq.push({0, s});
    while (!pq.empty())
    {
        auto [w, i] = pq.top();
        pq.pop();

        if (w > dis[i])
            continue;

        for (auto &[jn, wt] : adj[i])
        {
            if (dis[i] + wt < dis[jn])
            {
                dis[jn] = dis[i] + wt;
                way[jn] = way[i];
                pq.push({dis[jn], jn});
            }
            else if (dis[i] + wt == dis[jn])
            {
                way[jn] = (way[jn] + way[i]) % mod;
            }
        }
    }

    return {dis, way};
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        ll s, e, l;
        cin >> s >> e >> l;
        s--;
        e--;
        // pair<int, int>;
        vector<vector<pair<ll, ll>>> adj(n);
        for (int i = 0; i < m; i++)
        {
            ll u, v, w;
            cin >> u >> v >> w;
            u--;
            v--;
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }
        auto a = f(adj, s);
        auto b = f(adj, e);
        vector<ll> dis1 = a.first;
        vector<ll> way1 = a.second;
        vector<ll> dis2 = b.first;
        vector<ll> way2 = b.second;

        ll ans = 0;
        ll optimal = dis1[e];
        if (optimal == l)
        {
            cout << way1[e] << nl;
            continue;
        }
        // debug(dis1);
        // debug(dis2);
        // debug(way1);
        // debug(way2);

        for (int i = 0; i < n; i++)
        {
            if (i == e)
            {
                continue;
            }

            if (dis1[i] + dis2[i] != optimal)
            {
                // cout << i << nl;
                continue;
            }
            for (auto j : adj[i])
            {

                int u = i;
                int v = j.first;
                int wt = j.second;

                if (dis1[u] + dis2[v] + wt == l)
                {
                    // cout << u << " " << v << " " << dis1[u] << " " << dis2[v] << nl;
                    ans = (ans + (way1[u] * way2[v]) % mod) % mod;
                }
            }

            // lets find the
        }
        cout << ans << nl;
    }
}