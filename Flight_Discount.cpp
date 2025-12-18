#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<vector<pair<ll, ll>>> adj(n), adj2(n);
        ll m;
        cin >> m;
        vector<pair<pair<ll, ll>, ll>> edges;
        for (int i = 0; i < m; i++)
        {
            ll u, v, w;
            cin >> u >> v >> w;
            u--, v--;
            adj[u].push_back({v, w});
            adj2[v].push_back({u, w});
            edges.push_back({{u, v}, w});
        }
        vector<ll> dist(n, LLONG_MAX);
        dist[0] = 0;
        priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
        pq.push({0, 0});
        while (!pq.empty())
        {
            int top = pq.top().first;
            int wt = pq.top().second;
            pq.pop();
            if (top > dist[wt])
                continue;
            for (auto it : adj[wt])
            {
                int j = it.first;
                int w = it.second;
                if (dist[j] > dist[wt] + w)
                {
                    dist[j] = dist[wt] + w;
                    pq.push({dist[j], j});
                }
            }
        }
        vector<ll> dis2(n, LLONG_MAX);
        dis2[n - 1] = 0;
        pq.push({0, n - 1});
        while (!pq.empty())
        {
            int top = pq.top().first;
            int wt = pq.top().second;
            pq.pop();
            if (top > dis2[wt])
                continue;
            for (auto it : adj2[wt])
            {
                int j = it.first;
                int w = it.second;
                if (dis2[j] > dis2[wt] + w)
                {
                    dis2[j] = dis2[wt] + w;
                    pq.push({dis2[j], j});
                }
            }
        }
        ll ans = LLONG_MAX;
        for (auto it : edges)
        {
            ll u = it.first.first;
            ll v = it.first.second;
            ll w = it.second;
            if (dist[u] == LLONG_MAX || dis2[v] == LLONG_MAX)
                continue;
            ans = min(ans, dist[u] + dis2[v] + w / 2);
            // ans = min(ans, dist[v] + dis2[u] + w / 2);
        }
        cout << ans << nl;
    }
}