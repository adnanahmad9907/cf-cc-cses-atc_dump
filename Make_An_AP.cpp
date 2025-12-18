/**
 *    author:  adnanahmad
 *    created: 2025.12.17 20:12:58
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
        ll gcd = 0;
        for (int i = 1; i < n; i++)
        {
            gcd = __gcd(arr[i] - arr[i - 1], gcd);
        }
        ll ans = 0;
        for (int i = 1; i < n; i++)
        {
            ll var = arr[i] - arr[i - 1];
            ans += var / gcd - 1;
        }
        cout << ans << nl;
    }
}