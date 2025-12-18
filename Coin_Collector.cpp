/**
 *    author:  adnanahmad
 *    created: 2025.10.02 02:11:44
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
#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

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
void dfs(vector<set<ll>> &adj, int i, vector<bool> &vis, vector<ll> &ans)
{
    if (vis[i])
    {
        return;
    }
    vis[i] = true;
    ll ma = 0;
    for (auto j : adj[i])
    {
        if (!vis[j])
            dfs(adj, j, vis, ans);
        ma = max(ans[j], ma);
    }
    ans[i] += ma;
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
        ll m;
        cin >> m;
        vector<ll> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
        }
        vector<vector<ll>> adj(n);
        ll u, v;
        for (ll i = 0; i < m; i++)
        {
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
        }
        vector<ll> comp = kosaraju(adj);
        ll no = *max_element(comp.begin(), comp.end());
        vector<ll> brr(no + 1, 0);
        vector<set<ll>> adj2(no + 1);
        for (int i = 0; i < n; i++)
        {
            brr[comp[i]] += arr[i];
        }
        for (int i = 0; i < n; i++)
        {
            for (auto j : adj[i])
            {
                if (comp[i] == comp[j])
                    continue;
                adj2[comp[i]].insert(comp[j]);
            }
        }
        n = no + 1;
        ll ans = 0;
        // for (auto i : brr)
        // {
        //     cout << i << " ";
        // }
        // cout << adj2.size() << nl;
        // for (auto i : adj2)
        // {

        //     for (auto j : i)
        //     {
        //         cout << j << " ";
        //     }
        //     cout << nl;
        // }
        vector<bool> vis(n, 0);
        for (int i = 0; i < n; i++)
        {
            if (!vis[i])
            {
                dfs(adj2, i, vis, brr);
            }
        }
        cout << *max_element(brr.begin(), brr.end()) << nl;
    }
}