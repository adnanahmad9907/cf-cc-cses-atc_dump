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
        vector<int> vis(n, false), vis2(n, false);
        vis[0] = vis2[0] = true;
        queue<int> q;
        q.push(0);
        while (!q.empty())
        {
            int top = q.front();
            q.pop();
            for (auto i : adj[top])
            {
                if (!vis[i])
                {
                    vis[i] = true;
                    q.push(i);
                }
            }
        }
        q.push(0);
        while (!q.empty())
        {
            int top = q.front();
            q.pop();
            for (auto i : adj2[top])
            {
                if (!vis2[i])
                {
                    vis2[i] = true;
                    q.push(i);
                }
            }
        }
        bool final = true;
        int in = -1;
        for (int i = 0; i < n; i++)
        {
            if (vis[i] == false)
            {
                in = i;
                final = false;
                break;
            }
        }
        if (!final)
        {
            cout << "NO" << nl;
            cout << 1 << " " << in + 1 << nl;
            continue;
        }
        for (int i = 0; i < n; i++)
        {
            if (vis2[i] == false)
            {
                in = i;
                final = false;
                break;
            }
        }
        if (!final)
        {
            cout << "NO" << nl;
            cout << in + 1 << " " << 1 << nl;
            continue;
        }
        else
        {
            cout << "YES" << nl;
        }
    }
}