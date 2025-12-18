/**
 *    author:  adnanahmad
 *    created: 2025.10.02 19:11:41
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
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n, m;
        cin >> n >> m;
        vector<set<ll>> adj(n + 1);
        vector<ll> deg(n + 1, 0);
        for (ll i = 0; i < m; i++)
        {
            ll x, y;
            cin >> x >> y;
            adj[x].insert(y);
            adj[y].insert(x);
            deg[x]++;
            deg[y]++;
        }
        stack<ll> st;
        for (ll i = 1; i <= n; i++)
        {
            if (deg[i] % 2)
            {
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
        vector<ll> path;
        st.push(1);
        while (st.size() > 0)
        {
            ll x = st.top();
            if (deg[x] == 0)
            {
                st.pop();
                path.push_back(x);
            }
            else
            {
                ll z = *(adj[x].begin());
                adj[x].erase(z);
                adj[z].erase(x);
                deg[x]--;
                deg[z]--;
                st.push(z);
            }
        }
        if (path.size() != (m + 1))
        {
            cout << "IMPOSSIBLE" << nl;
            return 0;
        }
        for (auto &i : path)
        {
            cout << i << " ";
        }
    }
}