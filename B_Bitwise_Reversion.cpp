/**
 *    author:  adnanahmad
 *    created: 2025.10.26 17:42:03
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
        ll a, b, c;
        cin >> a >> b >> c;
        vector<ll> arr(64, 0);
        ll cnt = 0;
        while (a)
        {
            if (a & 1)
            {
                arr[cnt]++;
            }
            cnt++;
            a >>= 1;
        }
        cnt = 0;
        while (b)
        {
            if (b & 1)
            {
                arr[cnt]++;
            }
            cnt++;
            b >>= 1;
        }
        cnt = 0;
        while (c)
        {
            if (c & 1)
            {
                arr[cnt]++;
            }
            cnt++;
            c >>= 1;
        }
        bool ans = true;
        // debug(arr);
        for (auto i : arr)
        {
            if (i == 0)
            {
                continue;
            }
            if (i == 2)
            {
                ans = false;
            }
        }
        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}