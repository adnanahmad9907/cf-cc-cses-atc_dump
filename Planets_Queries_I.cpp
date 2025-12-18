/**
 *    author:  adnanahmad
 *    created: 2025.10.02 01:24:12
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
vector<vector<ll>> up(32, vector<ll>(200000));
signed main()
{
    IO;
    ll t = 1;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll q;
        cin >> q;
        for (ll i = 0; i < n; i++)
        {
            ll u;
            cin >> u;
            u--;
            up[0][i] = u;
        }
        for (ll i = 1; i <= 30; i++)
        {
            for (ll j = 0; j < n; j++)
            {
                up[i][j] = up[i - 1][up[i - 1][j]];
            }
        }
        while (q--)
        {
            ll u, k;
            cin >> u >> k;
            u--;
            for (ll i = 0; i < 31; i++)
            {
                if (((1 << i) & k))
                {
                    u = up[i][u];
                }
            }
            cout << u + 1 << nl;
        }
    }
}