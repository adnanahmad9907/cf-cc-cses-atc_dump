/**
 *    author:  adnanahmad
 *    created: 2025.11.23 15:53:27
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
        ll l, r;
        cin >> l >> r;
        vector<ll> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
        }
        sort(arr.begin(), arr.end());
        vector<ll> brr;
        for (auto i : arr)
        {
            if (i <= l)
            {
                brr.push_back(l);
            }
            else if (i >= r)
            {
                brr.push_back(r);
            }
            else
                brr.push_back(i);
        }
        sort(brr.begin(), brr.end());
        ll me = brr[n / 2];
        ll ans = 0;
        for (auto i : arr)
        {
            ans += abs(me - i);
        }
        cout << ans << nl;
    }
}