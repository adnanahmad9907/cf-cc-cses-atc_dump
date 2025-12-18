/**
 *    author:  adnanahmad
 *    created: 2025.09.17 20:34:20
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
        ll k;
        cin >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        reverse(arr.begin(), arr.end());
        vector<ll> brr;
        for (int i = 0; i < k; i++)
        {
            ll a;
            cin >> a;
            brr.push_back(a);
        }
        sort(brr.begin(), brr.end());
        ll ans = 0;
        ll in = 0;
        for (auto i : arr)
        {
            if (in == brr.size())
            {
                ans += i;
                continue;
            }
            if (brr[in] == 1)
            {
                in++;
                continue;
            }
            else
            {
                ans += i;
                brr[in]--;
            }
        }
        cout << ans << nl;
    }
}