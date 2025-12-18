#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        int m;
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
        vector<int> ind(n, 0);
        queue<int> q;
        q.push(0);
        vector<int> vis(n, 0);
        vis[0] = true;
        while (!q.empty())
        {
            int top = q.front();
            q.pop();
            for (auto i : adj[top])
            {
                ind[i]++;
                if (!vis[i])
                {
                    vis[i] = true;
                    q.push(i);
                }
            }
        }
        // cout << "a";
        if (ind[n - 1] == 0)
        {
            cout << "IMPOSSIBLE" << nl;
            continue;
        }
        vector<int> dis(n, 0);
        dis[0] = 1;
        q.push(0);
        while (!q.empty())
        {
            int top = q.front();
            q.pop();
            for (auto i : adj[top])
            {
                ind[i]--;
                dis[i] = max(dis[i], dis[top] + 1);
                if (ind[i] == 0)
                    q.push(i);
            }
        }
        cout << dis[n - 1] << nl;
        vector<int> ans;
        int cur = n - 1;
        for (int i = 0; i < dis[n - 1]; i++)
        {
            ans.push_back(cur);
            for (auto j : adj2[cur])
            {
                // cout << dis[j] << nl;

                if (dis[cur] - 1 == dis[j])
                {

                    cur = j;
                    break;
                }
            }
        }
        reverse(ans.begin(), ans.end());
        for (auto i : ans)
        {
            cout << i + 1 << " ";
        }
        cout << nl;
    }
}