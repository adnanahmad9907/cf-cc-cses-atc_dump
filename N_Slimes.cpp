/**
 *    author:  adnanahmad
 *    created: 2025.11.12 03:00:30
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
struct PrefixArray
{
    ll n;
    vector<ll> arr, pref, diff;

    PrefixArray(vector<ll> _arr)
    {
        n = _arr.size();
        arr = _arr;
        pref.assign(n + 1, 0);
        diff.assign(n + 1, 0);
        build();
    }
    void build()
    {
        pref[0] = 0;
        for (ll i = 0; i < n; i++)
        {
            pref[i + 1] = pref[i] + arr[i];
        }
    }

    ll query(ll l, ll r)
    {
        return pref[r + 1] - pref[l];
    }

    void update(ll l, ll r, ll x)
    {
        diff[l] += x;
        if (r + 1 < n)
        {
            diff[r + 1] -= x;
        }
    }

    void propagate()
    {
        ll cur = 0;
        for (ll i = 0; i < n; i++)
        {
            cur += diff[i];
            arr[i] += cur;
        }
        build();
        fill(diff.begin(), diff.end(), 0);
    }
};
ll f(vector<ll> &arr, int i, int j, PrefixArray &pf, vector<vector<ll>> &dp)
{
    if (i == j)
    {
        return 0;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    ll ans = 1e15;
    for (int k = i; k <= j - 1; k++)
    {
        ans = min(ans, f(arr, i, k, pf, dp) + f(arr, k + 1, j, pf, dp));
    }
    ans += pf.query(i, j);
    return dp[i][j] = ans;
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        PrefixArray pf(arr);
        // cout << pf.query(0, n - 1);
        vector<vector<ll>> dp(n, vector<ll>(n, 0));

        for (int size = 2; size <= n; size++)
        {
            for (int i = 0; i < n; i++)
            {
                int j = i + size - 1;
                if (j >= n)
                {
                    continue;
                }
                ll ans = 1e15;
                for (int k = i; k <= j - 1; k++)
                {
                    ans = min(ans, dp[i][k] + dp[k + 1][j]);
                }
                ans += pf.query(i, j);
                dp[i][j] = ans;
            }
        }
        cout << dp[0][n - 1] << nl;
    }
}