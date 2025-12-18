/**
 *    author:  adnanahmad
 *    created: 2025.11.09 13:42:05
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 998244353;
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
        vector<ll> brr(n);
        for (auto &i : brr)
        {
            cin >> i;
        }
        debug(arr);
        debug(brr);
        int ans = 2;
        for (int i = 1; i < n; ++i)
        {
            if (arr[i] > brr[i])
            {
                swap(arr[i], brr[i]);
            }
            if (!i || arr[i] >= brr[i - 1])
                ans = (ans * 2LL) % mod;
        }
        cout << ans << '\n';
    }
}
ar