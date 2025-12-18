/**
 *    author:  adnanahmad
 *    created: 2025.11.12 02:02:22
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

// ll solve(vector<ll> &arr, ll l, ll r)
// {
//     // now we need to store value of x-y in our shits write na
//     // cur chance ham l ,r ki gend masti se nikal lenge hee hee
//     ll n = arr.size();
//     ll cnt = l - 0;
//     cnt += n - 1 - r;
//     if (l > r)
//     {
//         return 0;
//     }
//     if (dp[l][r] != -1e15)
//     {
//         return dp[l][r];
//     }
//     if (!(cnt & 1))
//     {
//         // taro will try to maximize
//         return dp[l][r] = max(arr[l] + solve(arr, l + 1, r), arr[r] + solve(arr, l, r - 1));
//     }
//     else
//     {
//         return dp[l][r] = min(-arr[l] + solve(arr, l + 1, r), -arr[r] + solve(arr, l, r - 1));
//     }
// }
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
        // cout << solve(arr, 0, n - 1) << nl;
        // lets solve this iteratively
        vector<vector<ll>> dp(n + 1, vector<ll>(n + 1, -1e15));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i > j)
                {
                    dp[i][j] = 0;
                }
            }
        }
        // now lets solve this for sequence of gap =0;
        for (int size = 1; size <= n; size++)
        {
            for (int l = 0; l < n - size + 1; l++)
            {
                ll r = l + size - 1;
                if (r >= n)
                {
                    debug(r);
                }

                if (!((n - size) & 1))
                {
                    if (l == r)
                    {
                        dp[l][r] = arr[l];
                        continue;
                    }
                    dp[l][r] = max(arr[l] + dp[l + 1][r], arr[r] + dp[l][r - 1]);
                }
                else
                {
                    if (l == r)
                    {
                        dp[l][r] = -arr[l];
                        continue;
                    }
                    dp[l][r] = min(-arr[l] + dp[l + 1][r], -arr[r] + dp[l][r - 1]);
                }
            }
        }
        cout << dp[0][n - 1] << nl;
    }
}