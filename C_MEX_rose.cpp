/**
 *    author:  adnanahmad
 *    created: 2025.09.25 20:12:25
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
        ll n;
        cin >> n;
        vector<ll> arr(n);
        ll k;
        cin >> k;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        int cnt = 0;
        int ans = 0;
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == k)
            {
                ans++;
            }
            mp[arr[i]]++;
        }
        ll var = 0;
        for (int i = 0; i < k; i++)
        {
            if (mp[i] == 0)
            {
                var++;
            }
        }
        // cout << ans << nl;
        ans = ans + max(0ll, var - ans);
        cout << ans << nl;
    }
}