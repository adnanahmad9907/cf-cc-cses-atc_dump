/**
 *    author:  adnanahmad
 *    created: 2025.10.01 12:42:59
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
pair<ll, ll> f(vector<vector<ll>> &adj, ll node, ll par, vector<ll> &childs)
{
    pair<ll, ll> a = {0, 0};
    ll child = 0;
    for (auto j : adj[node])
    {
        if (j == par)
        {
            continue;
        }
        pair<ll, ll> b = f(adj, j, node, childs);
        a.first += b.first + b.second;
        child++;
        a.second += b.second;
    }
    childs[node] = a.second;
    a.second++;
    return a;
}
void f(vector<vector<ll>> &adj, ll node, ll par, vector<ll> &childs, vector<ll> &ans, ll ans_par)
{
    ans[node] = ans_par;
    ll n = adj.size();
    for (auto j : adj[node])
    {
        if (j == par)
        {
            continue;
        }
        ll ans_child = ans_par - 2 * childs[j] - 2 + n;
        f(adj, j, node, childs, ans, ans_child);
    }
    return;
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
            u--, v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<ll> size(n, 0);
        pair<ll, ll> a = f(adj, 0, -1, size);
        // cout << a.first << nl;
        vector<ll> ans(n, 0);
        ans[0] = a.first;
        f(adj, 0, -1, size, ans, a.first);
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}