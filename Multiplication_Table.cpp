/**
 *    author:  adnanahmad
 *    created: 2025.11.25 05:14:25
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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll ans = n * n;
        ll l = 1;
        ll r = n * n;
        ll var = (n * n) / 2 + 1; // now this will be odd
        // we need to count ki >=( n/2) elements counting the same
        // so hamara count >=var aaana chaiye ans ko minimize karna hai
        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            ll cnt = 0;
            for (int i = 1; i <= n; i++)
            {
                // how many there will be <= of this
                cnt += min(m / i, n);
            }
            // if (m == 11)
            // {
            //     cout << cnt << nl;
            // }
            if (cnt >= var)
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