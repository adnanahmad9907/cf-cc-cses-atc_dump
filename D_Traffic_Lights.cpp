// Created by Adnan Ahmad
// Created on 2025-07-19

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
vector<ll> f(ll n, vector<vector<ll>> &graph)
{
    vector<ll> ans(n, -1);

    for (ll start = 0; start < n; ++start)
    {
        vector<ll> color(n, -1), dist(n), parent(n);
        queue<ll> q;
        q.push(start);
        color[start] = 0;
        dist[start] = 0;
        parent[start] = -1;

        ll min_cycle = LLONG_MAX;

        while (!q.empty())
        {
            ll u = q.front();
            q.pop();

            for (ll v : graph[u])
            {
                if (color[v] == -1)
                {
                    color[v] = color[u] ^ 1;
                    dist[v] = dist[u] + 1;
                    parent[v] = u;
                    q.push(v);
                }
                else if (color[v] == color[u] && parent[u] != v)
                {
                    // Odd cycle found
                    ll cycle_len = dist[u] + dist[v] + 1;
                    min_cycle = min(min_cycle, cycle_len);
                }
            }
        }

        if (min_cycle != LLONG_MAX)
            ans[start] = min_cycle;
    }

    return ans;
}

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        vector<vector<ll>> adj(n);
        for (ll i = 0; i < m; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<ll> arr = f(n, adj);
        for (auto i : arr)
        {
            cout << i << " ";
        }
        cout << nl;
        vector<bool> vis(n, 0);
        priority_queue<pair<pair<ll, ll>, ll>, vector<pair<pair<ll, ll>, ll>>, greater<pair<pair<ll, ll>, ll>>> pq;
        vector<pair<ll, ll>> mi(n, {INT_MAX, INT_MAX});
        pq.push({{0ll, 0ll}, 0ll});
        while (!pq.empty())
        {
            ll node = pq.top().second;
            ll t = pq.top().first.first;
            ll w = pq.top().first.second;
            pq.pop();
            ll size = adj[node].size();
            for (ll i = 0; i < size; i++)
            {
                ll ne = adj[node][(t + i) % size];
                ll wt = w + (i % 2);
                if (i >= arr[node])
                {
                    wt = 0;
                }
                pair<ll, ll>
                    p = {t + i + 1, wt};
                if (mi[ne] > p)
                {
                    pq.push({p, ne});
                    mi[ne] = p;
                }
            }
        }
        cout << mi[n - 1].first << " " << mi[n - 1].second << nl;
    }
}