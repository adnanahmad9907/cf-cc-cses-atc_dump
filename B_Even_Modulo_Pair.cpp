/**
 *    author:  adnanahmad
 *    created: 2025.11.10 03:25:21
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
        vector<ll> brr(2, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            brr[arr[i] % 2]++;
        }
        debug(brr);
        if (brr[0] >= 2)
        {
            ll a = -1, b = -1;
            for (auto i : arr)
            {
                if (i % 2 == 0)
                {
                    if (a == -1)
                    {
                        a = i;
                    }
                    else
                    {
                        b = i;
                        break;
                    }
                }
            }
            cout << a << " " << b << nl;
            continue;
        }
    }
}