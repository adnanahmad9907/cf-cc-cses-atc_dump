/**
 *    author:  adnanahmad
 *    created: 2025.11.11 19:38:34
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> dp(n + 1, 1e15);
        // dp[i] is min cost to be on the it thing
        dp[0] = 0;
        for (int i = 1; i < n; i++)
        {
            if (i >= 2)
            {
                dp[i] = min(dp[i - 1] + abs(arr[i] - arr[i - 1]), dp[i - 2] + abs(arr[i] - arr[i - 2]));
            }
            else
            {
                dp[i] = dp[i - 1] + abs(arr[i] - arr[i - 1]);
            }
        }
        cout << dp[n - 1] << nl;
    }
}