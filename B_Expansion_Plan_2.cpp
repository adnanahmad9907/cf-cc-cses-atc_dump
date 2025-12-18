/**
 *    author:  adnanahmad
 *    created: 2025.11.23 15:10:03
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
        ll x, y;
        cin >> x >> y;
        string s;
        cin >> s;
        ll cnt0 = 0;
        ll cnt1 = 0;
        for (auto i : s)
        {
            if (i == '4')
            {
                cnt0++;
            }
            else
            {
                cnt1++;
            }
        }
        x = abs(x);
        y = abs(y);
        y = max(0ll, y - cnt1);
        x = max(0ll, x - cnt1);
        if (x <= 0 && y <= 0)
        {
            cout << "YES" << nl;
            continue;
        }
        if (x + y <= cnt0)
        {
            cout << "YES" << nl;
            continue;
        }

        cout << "NO" << nl;
    }
}