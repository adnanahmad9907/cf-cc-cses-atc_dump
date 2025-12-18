/**
 *    author:  adnanahmad
 *    created: 2025.11.13 02:22:35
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
void dfs(int i, int par, vector<vector<ll>> &adj, vector<vector<ll>> &dp)
{
    dp[i][0] = 1;
    dp[i][1] = 1;
    if (adj[i].size() == 1 && i != 0)
    {
        return;
    }

    for (auto j : adj[i])
    {
        if (j == par)
        {
            continue;
        }
        dfs(j, i, adj, dp);
        dp[i][0] = dp[i][0] * (dp[j][0] + dp[j][1]);
        dp[i][1] = dp[i][1] * dp[j][0];
        dp[i][0] %= mod;
        dp[i][1] %= mod;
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
        for (int i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        // dp[i][0] number of ways to color subtree at i with white and number of ways to color with dp[i][1]
        vector<vector<ll>> dp(n, vector<ll>(2, 0));
        dfs(0, -1, adj, dp);
        cout << (dp[0][0] + dp[0][1]) % mod;
    }
}