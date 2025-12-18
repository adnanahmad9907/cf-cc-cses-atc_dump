/**
 *    author:  adnanahmad
 *    created: 2025.12.16 15:28:14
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
ll ans1 = 1e15;
ll n, m;
ll ans2 = 1e15;
vector<vector<vector<vector<bool>>>> dp, dp2;
vector<vector<pair<ll, ll>>> adj;
void dfs(ll u, ll cnt, ll exi, ll par)
{
    if (cnt > n)
    {
        return;
    }
    if (dp[u][cnt][exi][par])
    {
        return;
    }

    dp[u][cnt][exi][par] = true;

    for (auto &[v, color] : adj[u])
    {
        if (color == 1)
        {
            dfs(v, cnt + 1, exi, par);
        }
        else
        {
            dfs(v, cnt, 1, par ^ 1);
        }
    }
}
void dfs2(ll u, ll cnt, ll exi, ll par)
{
    if (cnt > n)
        return;
    if (dp2[u][cnt][exi][par])
        return;

    dp2[u][cnt][exi][par] = true;

    for (auto &[v, color] : adj[u])
    {
        if (color == 0)
        {
            dfs2(v, cnt + 1, exi, par);
        }
        else
        {
            dfs2(v, cnt, 1, par ^ 1);
        }
    }
}

signed main()
{
    IO;
    ll t = 1;
    for (ll z = 0; z < t; z++)
    {
        cin >> n;

        cin >> m;
        adj.resize(n);
        for (int i = 0; i < m; i++)
        {
            ll u, v;
            char c;
            cin >> u >> v >> c;
            u--, v--;
            if (c == 'B')
            {
                adj[u].push_back({v, 0});
                adj[v].push_back({u, 0});
            }
            else
            {
                adj[u].push_back({v, 1});
                adj[v].push_back({u, 1});
            }
        }
        dp.assign(n, vector<vector<vector<bool>>>(n + 1, vector<vector<bool>>(2, vector<bool>(2, false))));
        dp2.assign(n, vector<vector<vector<bool>>>(n + 1, vector<vector<bool>>(2, vector<bool>(2, false))));
        dfs(0, 0, 0, 0);
        dfs2(0, 0, 0, 0);
        ll ba = false;
        ll ans = 1e15;
        if (ba == false)
        {
            cout << -1 << nl;
        }
        else
        {
            cout << ans << nl;
        }
    }
}