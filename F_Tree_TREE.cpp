/**
 *    author:  adnanahmad
 *    created: 2025.10.28 21:13:47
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
void dfs(ll i, vector<vector<ll>> &adj, vector<ll> &dp)
{
    dp[i] += 1;
    for (auto j : adj[i])
    {
        if (dp[j] == 0)
        {
            dfs(j, adj, dp);
            dp[i] += dp[j];
        }
    }
}
void dfs2(ll i, vector<vector<ll>> &adj, vector<ll> &dp, ll &ans, ll &final, vector<bool> &vis, ll k)
{
    final += ans;
    vis[i] = 1;
    for (auto j : adj[i])
    {
        if (vis[j] == 0)
        {
            ll val = dp[j];
            ll old_ans = ans;
            if (val >= k)
            {
                ans--;
            }
            ans--;

            dp[i] -= dp[j];
            dp[j] = adj.size();
            if (dp[i] >= k)
            {
                ans++;
            }
            ans++;
            dfs2(j, adj, dp, ans, final, vis, k);
            dp[i] = adj.size();
            dp[j] = val;
            ans = old_ans;
        }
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
        ll k;
        cin >> k;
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
        vector<ll> dp(n, 0);
        ll ans = 0;
        ll final = 0;
        dfs(0, adj, dp);
        for (auto i : dp)
        {
            if (i >= k)
            {
                ans++;
            }
        }
        vector<bool> vis(n, 0);
        dfs2(0, adj, dp, ans, final, vis, k);
        cout << final << nl;
    }
}