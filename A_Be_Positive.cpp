/**
 *    author:  adnanahmad
 *    created: 2025.09.25 20:05:37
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
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll cnt = 0;
        ll ans = 0;
        for (auto i : arr)
        {
            if (i == -1)
            {
                cnt++;
            }
            if (i == 0)
            {
                ans++;
            }
        }
        ans += (cnt % 2) * 2;
        cout << ans << nl;
    }
}