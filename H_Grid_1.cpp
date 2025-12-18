/**
 *    author:  adnanahmad
 *    created: 2025.11.11 20:26:46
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
        ll m;
        cin >> m;
        vector<string> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
        }
        // debug(arr);
        vector<vector<ll>> dp(n, vector<ll>(m, 0));
        dp[0][0] = 1;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (i - 1 >= 0)
                {
                    dp[i][j] += dp[i - 1][j];
                    dp[i][j] %= mod;
                }
                if (j - 1 >= 0)
                {
                    dp[i][j] += dp[i][j - 1];
                    dp[i][j] %= mod;
                }
                if (arr[i][j] == '#')
                {
                    dp[i][j] = 0;
                }
            }
        }
        cout << dp[n - 1][m - 1] << nl;
    }
}