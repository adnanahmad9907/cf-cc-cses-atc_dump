/**
 *    author:  adnanahmad
 *    created: 2025.10.18 15:07:15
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
        ll n;
        cin >> n;
        string s;
        cin >> s;
        ll cnta = 0;
        for (auto i : s)
        {
            if (i == 'a')
            {
                cnta++;
            }
        }
        ll cntb = n - cnta;
        ll target = cnta - cntb;
        // a=1 and b=-1
        map<ll, ll> mp;
        ll val = 0;
        mp[0] = -1;
        ll ans = n;
        if (target == 0)
        {
            ans = 0;
        }
        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'a')
            {
                val++;
            }
            else
            {
                val--;
            }

            // bc bhut din ho gae aisa question kare
            ll var = val - target;
            if (mp.find(var) != mp.end())
            {
                ans = min(ans, i - mp[var]);
            }
            mp[val] = i;
        }
        if (ans == n)
            ans = -1;
        cout << ans << nl;
    }
}