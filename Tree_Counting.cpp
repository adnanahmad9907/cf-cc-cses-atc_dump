/**
 *    author:  adnanahmad
 *    created: 2025.12.17 20:54:48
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
void dfs(int u, int p, vector<vector<ll>> &adj, vector<vector<ll>> &dp, vector<ll> &sz)
{
    dp[u][1] = 1; // selecting only u
    sz[u] = 1;

    for (int v : adj[u])
    {
        if (v == p)
            continue;
        dfs(v, u, adj, dp, sz);

        vector<ll> ndp(sz[u] + sz[v] + 1, 0);

        for (int i = 1; i <= sz[u]; i++)
        {
            if (dp[u][i] == 0)
                continue;
            for (int j = 0; j <= sz[v]; j++)
            {
                if (dp[v][j] == 0)
                    continue;
                ndp[i + j] = (ndp[i + j] + dp[u][i] * dp[v][j]) % mod;
            }
        }

        sz[u] += sz[v];
        for (int i = 1; i <= sz[u]; i++)
            dp[u][i] = ndp[i];
    }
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
        vector<vector<ll>> adj(n);
        for (int i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<vector<ll>> dp(n, vector<ll>(n + 1, 0));
        for (int i = 0; i < n; i++)
        {
            dp[i][1] = 1;
            dp[i][0] = 1;
        }
        vector<ll> sz(n, 0);
        dfs(0, -1, adj, dp, sz);
        for (int i = 1; i <= n; i++)
        {
            cout << dp[0][i] << " ";
        }
        cout << nl;
        // for each node we gonna calculate number of ways of selecting some shits out of the subtree
    }
}