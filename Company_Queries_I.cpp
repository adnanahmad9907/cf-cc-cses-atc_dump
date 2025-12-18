/**
 *    author:  adnanahmad
 *    created: 2025.10.01 10:55:04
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
class BinaryLifting
{
public:
    ll timer, L, n;
    vector<ll> tin, tout;
    vector<vector<ll>> up, adj;

    void dfs(ll u, ll par)
    {
        tin[u] = ++timer;
        up[u][0] = par;
        for (ll i = 1; i <= L; i++)
        {
            if (up[u][i - 1] != -1)
            {
                up[u][i] = up[up[u][i - 1]][i - 1];
            }
            else
            {
                up[u][i] = -1;
            }
        }
        for (auto v : adj[u])
        {
            if (v != par)
            {
                dfs(v, u);
            }
        }
        tout[u] = ++timer;
    }

public:
    bool is_ancestor(ll u, ll v)
    {
        return (tin[u] <= tin[v] && tout[u] >= tout[v]);
    }
    ll lca(ll u, ll v)
    {
        if (is_ancestor(u, v))
        {
            return u;
        }
        if (is_ancestor(v, u))
        {
            return v;
        }

        for (ll i = L; i >= 0; i--)
        {
            if (up[u][i] != -1 && !is_ancestor(up[u][i], v))
            {
                u = up[u][i];
            }
        }
        return up[u][0];
    }
    BinaryLifting(vector<vector<ll>> &adj2, ll root = 0)
    {
        n = adj2.size();
        adj = adj2;
        tin.resize(n);
        tout.resize(n);
        timer = 0;
        L = (ll)log2(n) + 1;
        up.assign(n, vector<ll>(L + 1, -1));
        dfs(root, -1);
    }
    ll kth_ancestor(ll u, ll k)
    {
        for (ll i = 0; i <= L && u != -1; i++)
        {
            if (k >> i & 1LL)
            {
                u = up[u][i];
            }
        }
        return u;
    }
};
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n, q;
        cin >> n;
        cin >> q;
        vector<vector<ll>> adj(n);
        for (ll i = 1; i < n; i++)
        {
            ll u;
            cin >> u;
            u--;
            adj[i].push_back(u);
            adj[u].push_back(i);
        }
        BinaryLifting b(adj, 0);
        while (q--)
        {
            ll u, k;
            cin >> u >> k;
            u--;
            ll val = b.kth_ancestor(u, k);
            if (val == -1)
            {
                cout << -1 << nl;
                continue;
            }
            cout << val + 1 << nl;
        }
    }
}