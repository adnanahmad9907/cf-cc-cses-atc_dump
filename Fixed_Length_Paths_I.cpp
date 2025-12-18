/**
 *    author:  adnanahmad
 *    created: 2025.11.14 01:43:30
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
map<pair<ll, ll>, ll> mp;
ll f(ll i, ll k, vector<vector<vector<ll>>> &dp)
{
    if (k == 0)
    {
        return 1;
    }
    if (mp.find({i, k}) != mp.end())
    {
        return mp[{i, k}];
    }
    ll var = 1;
    ll cnt = 0;
    while (var <= k)
    {
        var = var * 2;
        cnt++;
    }
    var /= 2;
    cnt--;
    ll n = dp.size();
    ll ans = 0;
    for (ll j = 0; j < n; j++)
    {
        ans += dp[i][j][cnt] * f(j, k - var, dp);
        ans %= mod;
    }
    return mp[{i, k}] = ans;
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
        ll cnt = 0;
        ll temp = k;
        while (temp)
        {
            temp >>= 1;
            cnt++;
        }
        // cout << log(k) << nl;
        vector<vector<ll>> arr(n, vector<ll>(n, 0));
        for (auto &i : arr)
        {
            for (auto &j : i)
            {
                cin >> j;
            }
        }
        // number of paths shits
        vector<vector<vector<ll>>> dp(n, vector<vector<ll>>(n, vector<ll>(cnt, 0)));
        for (ll i = 0; i < n; i++)
        {
            for (ll j = 0; j < n; j++)
            {
                dp[i][j][0] = arr[i][j];
            }
        }
        // cout << cnt << nl;
        for (ll bit = 1; bit < cnt; bit++)
        {
            for (ll i = 0; i < n; i++)
            {
                for (ll j = 0; j < n; j++)
                {

                    // now we want to update the dp[i][j][bit] so we will use pass through shti
                    for (ll k = 0; k < n; k++)
                    {
                        dp[i][j][bit] += dp[i][k][bit - 1] * dp[k][j][bit - 1];
                        dp[i][j][bit] %= mod;
                    }
                }
            }
        }
        ll ans = 0;
        for (ll i = 0; i < n; i++)
        {
            ans += f(i, k, dp);
            ans %= mod;
        }

        cout << ans << nl;
    }
}