/**
 *    author:  adnanahmad
 *    created: 2025.11.14 20:48:00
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
bool checker(ll n, ll x, ll k, ll y)
{
    ll seq = n;
    for (int i = 0; i < x; i++)
    {
        seq -= seq / y;
    }
    return seq >= k;
    // how can we make our checker in less time
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll x, y, k;
        cin >> x >> y >> k;
        // lets determine if we want to give -1 ans or  not
        // jor se bs lag rahi hai
        // see all elment <y will remain intact
        // now
        if (k < y)
        {
            cout << k << nl;
            continue;
        }
        // now just ham checker log me bana ya something vaise hi bana de to  de to all set ho jaega
        // how can we optimize our shits
        // cout << "a";
        if (checker(1e12, x, k, y) == 0)
        {
            cout << -1 << nl;
            continue;
        }
        ll l = 1;
        ll r = 1e12;
        ll ans = 1e12 + 1;
        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            bool ba = checker(m, x, k, y);
            if (ba)
            {
                ans = min(ans, m);
                r = m - 1;
            }
            else
            {
                l = m + 1;
            }
        }
        cout << ans << nl;
    }
}