/**
 *    author:  adnanahmad
 *    created: 2025.11.11 19:52:28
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
        ll w;
        cin >> w;
        vector<ll> arr(n), brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> brr[i] >> arr[i];
        }
        // debug(arr);
        // debug(brr);
        vector<ll> dp(w + 1, 0);
        for (ll i = 0; i < n; i++)
        {
            // debug(dp);
            for (ll j = w; j >= brr[i]; j--)
            {
                dp[j] = max(dp[j - brr[i]] + arr[i], dp[j]);
            }
        }
        cout << *max_element(dp.begin(), dp.end());
    }
}