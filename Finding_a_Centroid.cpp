/**
 *    author:  adnanahmad
 *    created: 2025.11.24 04:48:07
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

ll ans = -1;
ll n;
vector<vector<ll>> adj;
vector<ll> dp;
void dfs(ll i, ll par)
{

    dp[i] = 1;
    for (auto j : adj[i])
    {
        if (j == par)
        {
            continue;
        }
        dfs(j, i);
        dp[i] += dp[j];
    }
};
void dfs2(ll i, ll par)
{
    // we do hold cur dp
    bool ba = 1;
    for (auto j : adj[i])
    {
        if (dp[j] > n / 2)
        {
            ba = 0;
        }
    }
    if (ba)
    {
        ans = i + 1;
    }
    for (auto j : adj[i])
    {
        if (j == par)
        {
            continue;
        }
        ll cnt = dp[j];
        dp[i] = n - dp[j];
        dp[j] = n;

        dfs2(j, i);
        dp[i] = n;
        dp[j] = cnt;
    }
};
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        // ll n;
        cin >> n;
        adj.resize(n);
        for (int i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        dp.resize(n);
        dfs(0, -1);
        // debug(dp);
        dfs2(0, -1);
        cout << ans << nl;
    }
}