/**
 *    author:  adnanahmad
 *    created: 2025.10.23 17:52:08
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
void dfs(ll i, vector<vector<ll>> &adj, vector<bool> &vis, map<pair<ll, ll>, vector<ll>> &mp, ll &cur)
{
    vis[i] = true;
    for (auto j : adj[i])
    {
        if (vis[j])
        {
            continue;
        }
        mp[{i, j}].push_back(cur);
        cur++;
        dfs(j, adj, vis, mp, cur);
        mp[{i, j}].push_back({cur});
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
        ll w;
        cin >> w;
        vector<ll> par(n, 0);
        vector<vector<ll>> adj(n);
        for (int i = 1; i < n; i++)
        {
            ll p;
            cin >> p;
            p--;
            adj[p].push_back(i);
            adj[i].push_back(p);
            par[i] = p;
        }
        for (auto i : adj)
        {
            sort(i.begin(), i.end());
        }
        map<pair<ll, ll>, vector<ll>> mp;
        vector<bool> vis(n, 0);
        ll curr = 0;
        dfs(0, adj, vis, mp, curr);
        // debug(mp);
        vector<ll> var(n, 0);
        for (auto i : mp)
        {
            // cout << i.first.first << " " << i.first.second << nl;
            for (auto j : i.second)
            {
                var[j]++;
                // cout << j << " ";
            }
            // cout << nl;
        }
        vector<ll> ans1(n, 0);
        ll ans = n * w;
        ll cur = w;
        ll cnt = n;
        // debug(var);
        ll pussy = 0;
        for (int i = 1; i < n; i++)
        {
            ll a, b;
            cin >> a >> b;
            a--;
            ll pa = par[a];

            // now what the fuck we have to do
            ll upd = 0;
            for (auto j : mp[{pa, a}])
            {
                var[j]--;
                ans1[j] += b;
                if (var[j] == 0)
                {
                    ans -= w - pussy - b + ans1[j];
                    ans += ans1[j];
                    cnt--;
                }
                else
                {
                    upd++;
                }
            }
            if (i == n - 1)
            {
                // cout << "aa" << ans << nl;
            }
            ans -= (cnt - upd) * b;
            cur -= b;
            cout << ans << " ";
            // debug(var);
            // debug(cnt);
            // debug(cur);
            pussy += b;
        }
        cout << nl;
        // chuuttad hu mai
    }
}