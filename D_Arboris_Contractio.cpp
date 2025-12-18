/**
 *    author:  adnanahmad
 *    created: 2025.08.10 20:56:16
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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<vector<ll>> adj(n);
        ll u, v;

        for (int i = 0; i < n - 1; i++)

        {
            cin >> u >> v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        if (n == 2 || n == 3)
        {
            cout << 0 << nl;
            continue;
        }
        vector<bool> isl(n, 0);
        ll cnt = 0;
        // huh isl is course but is_leaf
        for (int i = 0; i < n; i++)
        {
            if (adj[i].size() == 1)
            {
                isl[i] = true;
                cnt++;
            }
        }
        ll var = 0;
        for (auto i : adj)
        {
            ll var2 = 0;
            for (auto j : i)
            {
                if (isl[j])
                {
                    var2++;
                }
            }
            var = max(var, var2);
        }
        cout << cnt - var << nl;
    }
}