/**
 *    author:  adnanahmad
 *    created: 2025.10.02 23:31:31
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
const long long inf = 1e15;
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
        ll k;
        cin >> k;
        vector<vector<pair<ll, ll>>> adj(n);
        for (ll i = 0; i < m; i++)
        {
            ll u, v, w;
            cin >> u >> v >> w;
            u--, v--;
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }
        // lets think how we used to do dijkistra
        vector<vector<ll>> distance(n, vector<ll>(k, inf));
        distance[0][0] = 0;
        multiset<pair<vector<ll>, ll>> ms;
        ms.insert({distance[0], 0});
        while (!ms.empty())
        {
            auto a = *ms.begin();
            ms.erase(ms.begin());
            ll in = a.second;
            vector<ll> arr1 = a.first;

            for (auto [v, w] : adj[in])
            {
                vector<ll> arr = arr1;
                for (auto &i : arr)
                    if (i != inf)
                        i += w;

                vector<ll> crr;
                for (auto i : arr)
                    if (i != inf)
                        crr.push_back(i);
                for (auto i : distance[v])
                    if (i != inf)
                        crr.push_back(i);

                sort(crr.begin(), crr.end());
                vector<ll> drr(k, inf);
                for (int i = 0; i < (int)crr.size() && i < k; i++)
                    drr[i] = crr[i];

                if (drr < distance[v])
                {
                    distance[v] = drr;
                    ms.insert({drr, v});
                }
            }
        }
        for (auto i : distance[n - 1])
        {
            cout << i << " ";
        }
        cout << nl;
    }
}