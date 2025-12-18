/**
 *    author:  adnanahmad
 *    created: 2025.10.02 03:05:24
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

void dfs1(ll u, vector<vector<ll>> &adj, vector<ll> &vis, stack<ll> &st)
{
    vis[u] = 1;
    for (ll v : adj[u])
    {
        if (!vis[v])
        {
            dfs1(v, adj, vis, st);
        }
    }
    st.push(u);
}

void dfs2(ll u, vector<vector<ll>> &radj, vector<ll> &vis, vector<ll> &comp, ll id)
{
    vis[u] = 1;
    comp[u] = id;
    for (ll v : radj[u])
    {
        if (!vis[v])
        {
            dfs2(v, radj, vis, comp, id);
        }
    }
}

vector<ll> kosaraju(vector<vector<ll>> &adj)
{
    ll n = adj.size();

    vector<vector<ll>> radj(n);
    for (ll u = 0; u < n; u++)
    {
        for (ll v : adj[u])
        {
            radj[v].push_back(u);
        }
    }

    vector<ll> vis(n, 0);
    stack<ll> st;
    for (ll i = 0; i < n; i++)
    {
        if (!vis[i])
        {
            dfs1(i, adj, vis, st);
        }
    }
    fill(vis.begin(), vis.end(), 0);
    vector<ll> comp(n, -1);
    ll scc_id = 0;

    while (!st.empty())
    {
        ll u = st.top();
        st.pop();
        if (!vis[u])
        {
            dfs2(u, radj, vis, comp, scc_id++);
        }
    }

    return comp;
}
void dfs(ll i, vector<vector<ll>> &adj, vector<bool> &vis, vector<ll> &ans)
{
    if (vis[i])
    {
        return;
    }

    vis[i] = true;

    for (auto j : adj[i])
    {

        if (!vis[j])
        {
            // if (i == 0)
            // {
            //     cout << j << "A";
            // }
            dfs(j, adj, vis, ans);
        }
        ans[i] = ans[j] + 1;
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
        ll u;
        vector<ll> ans(n, 0);
        for (ll i = 0; i < n; i++)
        {
            cin >> u;
            u--;
            adj[i].push_back(u);
            if (u == i)
            {
                ans[i] = 1;
            }
        }
        vector<ll> scc = kosaraju(adj);
        ll no = *max_element(scc.begin(), scc.end());
        no++;
        vector<ll> size(n, 0);
        for (ll i = 0; i < n; i++)
        {
            size[scc[i]]++;
        }
        vector<bool> vis(n, 0);

        for (ll i = 0; i < n; i++)
        {
            if (size[scc[i]] >= 2)
            {
                ans[i] = size[scc[i]];
            }
            if (ans[i])
            {
                vis[i] = true;
            }
        }
        // debug(ans);
        for (int i = 0; i < n; i++)
        {
            if (vis[i] == false)
            {
                dfs(i, adj, vis, ans);
            }
            // debug(vis);
            // for (auto i : vis)
            // {
            //     cout << i << " ";
            // }
            // cout << nl;
            cout << ans[i] << " ";
        }
    }
}