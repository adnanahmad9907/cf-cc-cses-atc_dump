/**
 *    author:  adnanahmad
 *    created: 2025.10.22 20:05:05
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

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        // ll n;
        // cin >> n;
        string s;
        cin >> s;
        ll ans = 0;
        map<ll, ll> mp;
        mp[0] = 1;
        ll var = 0;
        ll n = s.size();
        for (ll i = 0; i < n; i++)
        {
            // var = var + 1 ? (s[i] == '0') : -1;
            // gand masti kara lo bas
            if (s[i] == '1')
            {
                var++;
            }
            else
            {
                var--;
            }
            if (mp.find(var) != mp.end())
            {
                ans += mp[var] * (n - i);
                ans %= mod;
            }
            mp[var] = mp[var] + i + 2;
            mp[var] %= mod;
        }
        cout << ans << nl;
    }
}