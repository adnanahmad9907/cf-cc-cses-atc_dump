/**
 *    author:  adnanahmad
 *    created: 2025.10.19 01:46:04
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
        ll x;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            for (int j = 0; j < arr[i] - 1; j++)
            {
                {
                    cin >> x;
                }
            }
        }
        // debug(arr);
        sort(arr.begin(), arr.end(), greater<ll>());
        ll ans = 0;
        for (auto x : arr)
        {
            for (int i = 25; i >= 0; i--)
            {
                // cout << "a";
                ll ans_bit = (ans >> i) & 1;
                ll x_bit = (x >> i) & 1;
                if (x_bit == 1)
                {
                    // cout << "a";
                    if (ans_bit == 1)
                    {
                        ans |= (1 << i) - 1;
                        break;
                    }
                }
            }
            ans |= x;
        }
        cout << ans << nl;
    }
}