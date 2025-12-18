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
        vector<vector<ll>> adj(n);
        for (ll i = 0; i < n - 1; i++)
        {
            ll u, v;
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        // what to do bruvvvv
        ll last = 0;
        vector<bool> vis(n, 0);
        queue<ll> q;
        q.push(0);
        vis[0] = true;

        while (!q.empty())
        {
            ll top = q.front();
            q.pop();
            last = top;
            for (auto j : adj[top])
            {
                if (!vis[j])
                {
                    q.push(j);
                    vis[j] = true;
                }
            }
        }
        queue<pair<ll, ll>> q2;
        q2.push({last, 0});
        fill(vis.begin(), vis.end(), false);
        vis[last] = true;
        ll ans = 0;
        while (!q2.empty())
        {
            auto top = q2.front().first;
            auto wt = q2.front().second;
            ans = wt;
            q2.pop();
            for (auto j : adj[top])
            {
                if (!vis[j])
                {
                    q2.push({j, wt + 1});
                    vis[j] = true;
                }
            }
        }
        cout << ans << nl;
    }
}
