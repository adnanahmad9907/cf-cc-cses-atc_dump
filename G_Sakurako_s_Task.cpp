/**
 *    author:  adnanahmad
 *    created: 2025.10.23 20:41:48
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
        ll k;
        cin >> k;
        vector<ll> arr(n);
        ll gcd = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            gcd = __gcd(arr[i], gcd);
        }

        if (n == 1)
        {
            if (arr[0] <= k - 1)
            {
                k++;
            }
            cout << k - 1 << nl;
            continue;
        }
        if (gcd == 1)
        {
            cout << n + k - 1 << nl;
            continue;
        }
        // if not so then we can have multiple of of hcf like gcd*i;
        ll l = 0;
        ll r = n + k - 1;
        ll ans = 0;

        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            // does m can be ans
            // how many hcf factors can be less than m
            ll val = (m - 1) / gcd;

            if (n != 1)
                val++;
            // itne hi ho sakte hai fr fr fr
            val = min(val, n);
            // cout << m << " " << val << nl;
            if (val + k - 1 >= m)
            {
                l = m + 1;
                ans = max(ans, m);
            }
            else
            {
                r = m - 1;
            }
        }
        cout << ans << nl;
    }
}