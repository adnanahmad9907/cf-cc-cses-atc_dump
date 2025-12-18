/**
 *    author:  adnanahmad
 *    created: 2025.09.07 14:50:43
 **/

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
        vector<vector<pair<ll, ll>>> adj(n);
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            ll m;
            cin >> m;
            for (int j = 0; j < m; j++)
            {
                ll a;
                cin >> a;
                if (mp.find(a) != mp.end())
                {
                    adj[i].push_back({mp[a], a});
                    adj[mp[a]].push_back({i, a});
                }
                mp[a] = i;
            }
        }
        queue<int> q;
        q.push(0);
        vector<bool> vis(n, 0);
        vis[0] = 1;
        vector<pair<pair<ll, ll>, ll>> ans;

        while (!q.empty())
        {
            int i = q.front();
            q.pop();
            for (auto j : adj[i])
            {
                if (!vis[j.first])
                {
                    ans.push_back({{i, j.first}, j.second});
                    q.push(j.first);
                    vis[j.first] = true;
                }
            }
        }
        // cout << ans.size() << nl;
        if (ans.size() != n - 1)
        {
            cout << "impossible" << nl;
            continue;
        }
        for (auto i : ans)
        {
            cout << i.first.first + 1 << " " << i.first.second + 1 << " " << i.second << nl;
        }
    }
}