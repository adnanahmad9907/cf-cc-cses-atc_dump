/**
 *    author:  adnanahmad
 *    created: 2025.11.13 21:34:16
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
// map<vector<ll>, double> mp;
double f(ll cnt1, ll cnt2, ll cnt3, ll n, vector<vector<vector<double>>> &dp)
{
    ll sum = cnt1 + cnt2 + cnt3;
    if (sum == 0)
    {
        return 0;
    }
    if (dp[cnt1][cnt2][cnt3] != -1)
    {
        return dp[cnt1][cnt2][cnt3];
    }
    // expected to give me the cur ans
    double ans = (double)n / (double)sum;
    // debug(cnt1);
    // debug(cnt2);
    // debug(cnt3);
    // debug(n);
    if (cnt1 != 0)
    {
        ans += (double)cnt1 / (double)sum * f(cnt1 - 1, cnt2, cnt3, n, dp);
    }
    if (cnt2 != 0)
    {
        ans += (double)cnt2 / (double)sum * f(cnt1 + 1, cnt2 - 1, cnt3, n, dp);
    }
    if (cnt3 != 0)
    {
        ans += (double)cnt3 / (double)sum * f(cnt1, cnt2 + 1, cnt3 - 1, n, dp);
    }
    return dp[cnt1][cnt2][cnt3] = ans;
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
        vector<ll> brr(4, 0);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
            brr[arr[i]]++;
        }
        vector<vector<vector<double>>> dp(n + 1, vector<vector<double>>(brr[2] + brr[3] + 1, vector<double>(brr[3] + 1, -1)));
        // debug(brr);
        cout << setprecision(16) << f(brr[1], brr[2], brr[3], n, dp) << nl;
        // for (auto i : mp)
        // {
        //     for ()
        // }
    }
}