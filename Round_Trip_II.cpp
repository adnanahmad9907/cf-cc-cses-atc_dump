#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
bool dfs(vector<vector<int>> &adj, int i, vector<bool> &vis, vector<bool> &vis2, int &target, vector<int> &ans, vector<vector<int>> &final)
{
    vis[i] = true;
    vis2[i] = true;
    for (auto j : adj[i])
    {
        if (!vis[j])
        {
            if (dfs(adj, j, vis, vis2, target, ans, final))
            {
                ans.push_back(i);
                if (target == i)
                {
                    final.push_back(ans);
                    return false;
                }
                return true;
            }
        }
        else
        {
            if (vis2[j] == true)
            {
                target = j;
                ans.push_back(i);
                return true;
            }
        }
    }
    vis2[i] = false;
    return false;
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
        vector<vector<int>> adj(n);
        for (int i = 0; i < m; i++)
        {
            int u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
        }
        vector<vector<int>> final;
        vector<bool> vis(n, 0), vis2(n, 0);
        vector<int> ans;
        int target;
        for (int i = 0; i < n; i++)
        {
            if (!vis[i])
            {
                if (dfs(adj, i, vis, vis2, target, ans, final))
                {
                    break;
                }
            }
        }
        if (final.size() == 0)
        {
            cout << "IMPOSSIBLE" << nl;
        }
        else
        {
            cout << final[0].size() + 1 << nl;
            for (int i = final[0].size() - 1; i >= 0; i--)
            {
                cout << final[0][i] + 1 << " ";
            }
            cout << final[0][final[0].size() - 1] + 1 << nl;
        }
    }
}