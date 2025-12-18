/**
 *    author:  adnanahmad
 *    created: 2025.10.19 01:02:16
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
        ll x;
        cin >> n;
        cin >> x;
        vector<ll> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
        }

        vector<ll> dp(n + 1, 0);

        // dp[i] is how mant segments are there starting from here
        // 2 pointerr+dp i guess
        ll r = n - 1;
        ll cur = 0;
        ll l;
        for (l = n - 1; l >= 0; l--)
        {
            if (cur + arr[l] > x)
            {
                break;
            }
            cur += arr[l];
            dp[l] = r - l + 1;
        }
        // cout << l << nl;
        for (; l >= 0; l--)
        {
            cur += arr[l];
            while (cur > x)
            {
                cur -= arr[r];
                r--;
            }
            if (r < l)
            {
                dp[l] = dp[l + 1];
                continue;
            }
            if (r == l)
            {
                dp[l] = dp[l + 2] + 1;
                continue;
            }
            // cout << l << " " << r << nl;
            dp[l] = dp[r + 2] + r - l + 1;
        }
        ll ans = accumulate(dp.begin(), dp.end(), 0ll);
        cout << ans << nl;
    }
}