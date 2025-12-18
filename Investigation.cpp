

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const ll INF = 1e15;
const ll mod = 1e9 + 7;

int main()
{
    IO;
    ll n, m;
    cin >> n >> m;

    vector<vector<pair<ll, ll>>> adj(n);
    for (ll i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        u--, v--;
        adj[u].emplace_back(v, w);
    }

    vector<ll> dis(n, INF);
    vector<ll> way(n, 0);
    vector<ll> mi(n, LLONG_MAX), ma(n, 0);

    dis[0] = 0;
    way[0] = 1;
    mi[0] = 0;
    ma[0] = 0;

    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<>> pq;
    pq.emplace(0, 0);

    while (!pq.empty())
    {
        auto [wt, u] = pq.top();
        pq.pop();
        if (wt > dis[u])
            continue;

        for (auto &[v, w] : adj[u])
        {
            if (dis[u] + w < dis[v])
            {
                dis[v] = dis[u] + w;
                pq.emplace(dis[v], v);
                way[v] = way[u];
                mi[v] = mi[u] + 1;
                ma[v] = ma[u] + 1;
            }
            else if (dis[u] + w == dis[v])
            {
                way[v] = (way[v] + way[u]) % mod;
                mi[v] = min(mi[v], mi[u] + 1);
                ma[v] = max(ma[v], ma[u] + 1);
            }
        }
    }

    cout << dis[n - 1] << " " << way[n - 1] << " " << mi[n - 1] << " " << ma[n - 1] << nl;
}
