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
        vector<vector<ll>> adj(n);
        vector<ll> ind(n, 0);
        for (ll i = 0; i < m; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
        }
        queue<ll> q;
        vector<bool> vis(n, 0);
        q.push(0);
        while (!q.empty())
        {
            ll top = q.front();
            q.pop();
            for (auto i : adj[top])
            {
                ind[i]++;
                if (vis[i] == false)
                {
                    vis[i] = true;
                    q.push(i);
                }
            }
        }
        // for (auto i : ind)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        vector<ll> way(n, 0);
        way[0] = 1;
        q.push(0);
        while (!q.empty())
        {
            ll top = q.front();
            q.pop();
            for (ll i : adj[top])
            {
                way[i] = (way[i] + way[top]) % mod;
                ind[i]--;
                if (ind[i] == 0)
                {
                    q.push(i);
                }
            }
        }
        cout << way[n - 1] << nl;
    }
}