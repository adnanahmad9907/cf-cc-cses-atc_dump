/**
 *    author:  adnanahmad
 *    created: 2025.11.17 21:46:38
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
        ll q;
        cin >> q;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        multiset<ll> ms2;
        for (int i = n - 1; i >= max(n - 1 - 33, 0ll); i--)
        {
            ms2.insert(arr[i]);
        }
        for (int i = 0; i < 32; i++)
        {
            ms2.insert(0);
        }
        while (q--)
        {
            ll c;
            cin >> c;
            ll ans = 0;
            // debug(c);

            multiset<ll> ms = ms2;
            for (int i = 31; i >= 0; i--)
            {
                if (c & (1ll << i))
                {
                    ll val = 1ll << i;
                    ll x = *(--ms.end());
                    ms.erase(ms.find(x));

                    if (x >= val)
                    {

                        ms.insert(x - val);
                    }
                    else
                    {
                        ans += val - x;
                    }
                }
            }
            cout << ans << nl;
        }
        
    }
}