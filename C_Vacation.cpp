/**
 *    author:  adnanahmad
 *    created: 2025.11.11 19:47:45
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
        vector<vector<ll>> arr(n, vector<ll>(3, 0));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                cin >> arr[i][j];
            }
        }
        vector<ll> dp(3, 0);
        for (int i = 0; i < n; i++)
        {
            vector<ll> cur = dp;
            for (int j = 0; j < 3; j++)
            {
                for (int k = 0; k < 3; k++)
                {
                    if (k == j)
                        continue;
                    cur[j] = max(cur[j], dp[k] + arr[i][j]);
                }
            }
            dp = cur;
        }
        cout << max(dp[0], max(dp[1], dp[2])) << nl;
    }
}