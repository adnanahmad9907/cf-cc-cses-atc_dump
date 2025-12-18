#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
void dfs(vector<vector<int>> &adj, int i, vector<bool> &vis, vector<int> &arr)
{
    vis[i] = true;
    for (auto j : adj[i])
    {
        if (!vis[j])
        {
            dfs(adj, j, vis, arr);
        }
    }
    arr.push_back(i);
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
        vector<vector<int>> adj(n), adj2(n);
        for (int i = 0; i < m; i++)
        {
            int u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj2[v].push_back(u);
        }
        vector<int> arr;
        vector<bool> vis(n, 0);
        for (int i = 0; i < n; i++)
        {
            if (!vis[i])
            {
                dfs(adj, i, vis, arr);
            }
        }
        reverse(arr.begin(), arr.end());
        for (int i = 0; i < n; i++)
        {
            vis[i] = 0;
        }

        vector<int> ans(n, 0);
        int cnt = 1;
        for (auto i : arr)
        {
            // cout << i << " ";
            if (vis[i] == false)
            {
                // cout << "a";

                vector<int> brr;
                dfs(adj2, i, vis, brr);
                for (auto j : brr)
                {
                    ans[j] = cnt;
                }
                cnt++;
            }
        }
        cout << cnt - 1 << nl;
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}