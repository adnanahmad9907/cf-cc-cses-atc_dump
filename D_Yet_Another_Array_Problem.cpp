/**
 *    author:  adnanahmad
 *    created: 2025.10.28 20:18:05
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
        ll ans;
        for (ll i = 2; i < 1000000; i++)
        {
            bool ba = false;
            for (auto j : arr)
            {
                if (__gcd(j, i) == 1)
                {
                    ba = true;
                }
            }
            if (ba)
            {
                ans = i;
                break;
            }
        }
        cout << ans << nl;
    }
}