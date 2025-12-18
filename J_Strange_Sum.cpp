/**
 *    author:  adnanahmad
 *    created: 2025.10.12 10:21:49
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        ll ans = 0;
        if (arr[n - 1] >= 0)
        {
            ans += arr[n - 1];
        }
        if (arr[n - 2] >= 0)
        {
            ans += arr[n - 2];
        }
        cout << ans << nl;
    }
}