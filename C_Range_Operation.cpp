/**
 *    author:  adnanahmad
 *    created: 2025.11.14 20:32:34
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
        ll l = 0;
        ll ma = 0;
        ll var = 0;
        for (int i = 0; i < n; i++)
        {
            var = var - arr[i];
            var += i - l;
            var += l + 1 + i + 1;
            ma = max(ma, var);
            if (var < 0)
            {
                l = i;
                var = 0;
            }
        }
        ll sum = accumulate(arr.begin(), arr.end(), 0ll);
        cout << sum + ma << nl;
    }
}