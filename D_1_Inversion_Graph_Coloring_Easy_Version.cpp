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

ll solve(vector<ll> &arr, ll i, ll j, ll k, vector<vector<vector<ll>>> &dp)
{
    // j is max element achived till yet
    // k is max element st uske bund ke piche koi hai
    if (i == arr.size())
    {
        return 1;
    }

    if (dp[i][j][k] != -1)
        return dp[i][j][k];
    ll res = 0;

    // not take maa chuda le
    // debug(dp);

    res += solve(arr, i + 1, j, k, dp);
    res %= mod;
    if (k <= arr[i])
    {

        ll j2 = max(j, arr[i]);
        // max element till now ko aise hi paas kar dia aage ke lie

        ll k2;
        // huh the savage mountain!!!!!!!!!!!!!!!!!
        if (j > arr[i])
        {
            k2 = arr[i];
            // bcs it is what it is huh
        }
        else
        {
            k2 = k;
        }
        res += solve(arr, i + 1, j2, k2, dp);
        res %= mod;

        return dp[i][j][k] = res;
    }
    else
    {
        // no extra shit will be there
        return dp[i][j][k] = res;
    }
}

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);

        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        // huh dp appraoch
        // simple dp
        // now of subarrray such that 3 consucative min na hoooo
        vector<vector<vector<ll>>> dp(n + 1, vector<vector<ll>>(n + 1, vector<ll>(n + 1, -1)));

        cout << solve(arr, 0, 0, 0, dp) << nl;
    }
}
