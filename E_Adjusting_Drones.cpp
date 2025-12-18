/**
 *    author:  adnanahmad
 *    created: 2025.11.23 16:58:17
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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n, k;
        cin >> n >> k;
        vector<ll> arr(n);
        vector<ll> mp(4 * n, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            mp[arr[i]]++;
        }
        ll ans = 0;
        for (int i = 1; i < 4 * n; i++)
        {
            ll cur = 0;
            while (mp[i] > k)
            {
                // cout << "a";
                cur++;
                mp[i + 1] += mp[i] - 1;
                // cout << mp[i + 1] << nl;
                i++;
            }
            ans = max(ans, cur);
        }
        cout << ans << nl;
    }
}