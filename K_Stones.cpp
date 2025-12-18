/**
 *    author:  adnanahmad
 *    created: 2025.11.12 01:33:11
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
bool solve(ll x, vector<ll> &arr, int ba, vector<vector<ll>> &dp)
{
    if (x == 0)
        return 1 - ba;

    if (dp[x][ba] != -1)
        return dp[x][ba];

    for (auto i : arr)
    {
        if (i <= x)
        {
            if (solve(x - i, arr, 1 - ba, dp) == ba)
            {
                return dp[x][ba] = ba;
            }
        }
    }
    return dp[x][ba] = 1 - ba;
}
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // cout << "A";

        // recursive fuck ho rha hai
        // lets solve it manually
        vector<vector<ll>> dp(1e5 + 1, vector<ll>(2, 0));
        dp[0][1] = 0;
        dp[0][0] = 1;
        for (int i = 1; i <= k; i++)
        {
            // solving for player 1, accha agar ye nahi jeeta to har hi jaega sahi baat hai
            dp[i][1] = 0;
            for (auto j : arr)
            {
                if (i - j >= 0)
                {
                    dp[i][1] |= dp[i - j][0];
                }
            }
            dp[i][0] = 1;
            for (auto j : arr)
            {
                if (i - j >= 0)
                {
                    dp[i][0] &= dp[i - j][1];
                }
            }
        }

        if (dp[k][1] == 1)
        {
            cout << "First" << nl;
        }
        else
        {
            cout << "Second" << nl;
        }
    }
}