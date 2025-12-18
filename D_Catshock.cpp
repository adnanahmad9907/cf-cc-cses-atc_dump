/**
 *    author:  adnanahmad
 *    created: 2025.10.24 01:32:32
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
bool dfs(ll node, ll par, vector<vector<ll>> &adj, vector<ll> &ans)
{
    ans.push_back(node);
    ll n = adj.size();
    if (node == n - 1)
    {
        return true;
    }

    for (ll j : adj[node])
    {
        if (j == par)
        {
            continue;
        }
        if (dfs(j, node, adj, ans))
        {
            return true;
        }
    }
    ans.pop_back();
    return false;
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
        for (ll i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        // now hame start se end ka ans reconstruct karna hoga
        vector<ll> path;
        dfs(0, -1, adj, path);
        // now we got the path from 0 to n-1 now we will mark them as
        vector<bool> fuck(n, 0);
        ll cnt = 0;
        for (auto i : path)
        {
            fuck[i] = 1;
            cnt++;
        }
        ll rem = n - cnt;
        // now we are first suppose to remove all the other things except the path
        vector<ll> dis(n, 0);
        queue<pair<ll, ll>> q;
        q.push({0, 0});
        vector<ll> vis(n, 0);
        vis[0] = 1;
        while (!q.empty())
        {
            ll i = q.front().first;
            ll wt = q.front().second;
            q.pop();
            for (auto j : adj[i])
            {
                if (vis[j])
                {
                    continue;
                }
                vis[j] = 1;
                q.push({j, wt + 1});
                dis[j] = wt + 1;
            }
        }
        // now we do also have dis array
        vector<vector<ll>> brr(2);
        vector<ll> ind(n, 0);
        for (int i = 0; i < n; i++)
        {
            ind[i] = adj[i].size();
            if (fuck[i])
            {
                continue;
            }
            if (adj[i].size() == 1)
            {
                brr[dis[i] % 2].push_back(i);
            }
        }
        path.pop_back();

        vector<vector<ll>> ans;
        ll cur = 0;
        // debug(path);
        // debug(brr);
        // ll mfff = 0;
        while (rem > 0)
        {

            if (brr[1 - cur % 2].size() == 0)
            {
                ans.push_back({1});
                cur++;
                // cout << "a" << cur << nl;
                // debug(brr);
                // mfff++;
                // if (mfff == 4)
                // {
                //     // cout << "adnan";
                //     break;
                // }

                continue;
            }
            ll val = brr[1 - cur % 2].back();
            brr[1 - cur % 2].pop_back();
            ans.push_back({2, val + 1});
            ans.push_back({1});
            cur++;
            rem--;
            for (auto j : adj[val])
            {
                if (j == 1)
                {
                    // cout << "puss" << ind[j] << nl;
                }
                ind[j]--;

                if (fuck[j])
                {
                    continue;
                }
                if (ind[j] == 1)
                {
                    brr[dis[j] % 2].push_back(j);
                }
            }
        }
        if (cur % 2 == 0)
        {
            ans.push_back({1});
            cur++;
        }
        for (auto i : path)
        {
            ans.push_back({2, i + 1});
            ans.push_back({1});
        }
        // ans.pop_back();
        cout << ans.size() << nl;
        for (auto i : ans)
        {
            for (auto j : i)
            {
                cout << j << " ";
            }
            cout << nl;
        }
    }
}