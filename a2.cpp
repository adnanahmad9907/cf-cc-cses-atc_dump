#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

void dfs(ll i, vector<vector<ll>> &adj, vector<bool> &vis, vector<ll> &ans)
{
    for (auto j : adj[i])
    {
        if (!vis[j])
        {
            vis[j] = true;
            dfs(j, adj, vis, ans);
        }
    }
    ans.push_back(i);
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    while (t--)
    {
        ll n, m;
        cin >> n >> m;

        vector<vector<ll>> adj(n);
        for (ll i = 0; i < m; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--, v--;
            adj[v].push_back(u); // reversed edge
        }

        // ✅ Sort adjacency list to ensure lexicographically smallest DFS
        for (ll i = 0; i < n; i++)
        {
            sort(adj[i].begin(), adj[i].end());
        }

        vector<bool> vis(n, false);
        vector<ll> v;         // postorder
        vector<ll> ans(n, 0); // final labels

        for (ll i = 0; i < n; i++)
        {
            if (!vis[i])
            {
                vis[i] = true;
                dfs(i, adj, vis, v);
            }
        }
        for (int i = 0; i < n; i++)
        {
            ans[v[i]] = i + 1;
        }

        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}
