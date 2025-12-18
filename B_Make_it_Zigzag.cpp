/**
 *    author:  adnanahmad
 *    created: 2025.10.24 00:40:47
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
        vector<ll> pre(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            ll val = 0;
            if (i > 0)
            {
                val = pre[i - 1];
            }
            pre[i] = max(arr[i], val);
        }
        ll ans = 0;
        for (int i = 0; i < n; i += 2)
        {
            ll pa = 0;
            if (i > 0)
            {
                ll prev = arr[i - 1];
                prev = max(arr[i - 1], pre[i - 1]);
                pa = max(0ll, arr[i] - prev + 1);
            }
            if (i + 1 < n)
            {
                ll prev = arr[i + 1];
                prev = max(arr[i + 1], pre[i + 1]);
                pa = max(max(0ll, arr[i] - prev + 1), pa);
            }
            ans += pa;
        }
        cout << ans << nl;
    }
}