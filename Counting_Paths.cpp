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
void dfs(int i, int par, vector<vector<ll>> &adj, vector<ll> &ans)
{
    for (auto j : adj[i])
    {
        if (j == par)
        {
            continue;
        }
        dfs(j, i, adj, ans);
        ans[i] += ans[j];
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
        ll q;
        cin >> n >> q;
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
        BinaryLifting b(adj, 0);
        vector<ll> ans(n, 0);
        // cout << "A";
        for (int i = 0; i < q; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            ans[u]++, ans[v]++;
            ll lca = b.lca(u, v);
            ans[lca]--;
            if (b.up[lca][0] != -1)
            {
                ans[b.up[lca][0]]--;
            }
        }
        dfs(0, -1, adj, ans);
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}