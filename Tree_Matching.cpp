#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
void dfs(vector<vector<ll>> &adj, ll &ans, ll node, ll par, vector<bool> &vis)
{
    for (auto j : adj[node])
    {
        if (j == par)
            continue;
        dfs(adj, ans, j, node, vis);
        if (vis[node] == false && vis[j] == false)
        {
            vis[node] = vis[j] = 1;
            ans++;
        }
    }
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
        vector<vector<ll>> adj(n);
        for (ll i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> vis(n, 0);
        ll ans = 0;
        dfs(adj, ans, 0, -1, vis);
        cout << ans << nl;
    }
}