/**
 *    author:  adnanahmad
 *    created: 2025.10.22 20:15:45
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
        ll n, x;
        cin >> n >> x;

        ll ans = 0;

        for (ll a = 1; a <= min(n, x); a++)
        {
            for (ll b = 1; a * b <= n and a + b <= x; b++)
            {
                ll mac = min((n - a * b) / (a + b), x - (a + b));
                ans += mac;
            }
        }
        cout << ans << nl;
    }
}