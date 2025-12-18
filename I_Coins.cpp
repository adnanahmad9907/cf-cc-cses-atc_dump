/**
 *    author:  adnanahmad
 *    created: 2025.11.11 20:33:27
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
        vector<double> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<double> dp(n + 1, 0);
        dp[0] = 1;
        for (int i = 0; i < n; i++)
        {
            // debug(dp);
            vector<double> cur = dp;
            for (int j = 0; j <= n; j++)
            {
                if (j == 0)
                {
                    cur[j] = dp[j] * (1 - arr[i]);
                    continue;
                }

                cur[j] = dp[j - 1] * arr[i] + (1 - arr[i]) * dp[j];
            }
            dp = cur;
        }

        double ans = 0;
        for (int i = 1; i <= n; i++)
        {
            if (i > n - i)
            {
                ans += dp[i];
            }
        }
        cout << setprecision(10) << ans << nl;
    }
}