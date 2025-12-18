/**
 *    author:  adnanahmad
 *    created: 2025.11.12 01:10:42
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

ll f(vector<ll> &arr, vector<ll> &brr, ll value, ll i, vector<vector<ll>> &dp)
{
    if (i == arr.size())
    {
        if (value != 0)
        {
            return 1e15;
        }
        else
        {
            return 0;
        }
    }
    if (value == 0)
    {
        return dp[i][value] = 0;
    }
    if (dp[i][value] != -1)
    {
        return dp[i][value];
    }
    // take not take
    ll take = 1e15;
    if (value >= brr[i])
    {
        take = arr[i] + f(arr, brr, value - brr[i], i + 1, dp);
    }
    ll not_take = f(arr, brr, value, i + 1, dp);
    return dp[i][value] = min(take, not_take);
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
        ll w;

        cin >> w;
        vector<ll> arr(n), brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i] >> brr[i];
        }

        ll sum = accumulate(brr.begin(), brr.end(), 1ll);
        vector<vector<ll>> dp(n, vector<ll>(sum + 1, -1));
        for (int i = sum; i >= 0; i--)
        {
            if (f(arr, brr, i, 0, dp) <= w)
            {
                cout << i << nl;
                return 0;
            }
        }
    }
}