/**
 *    author:  adnanahmad
 *    created: 2025.09.20 20:09:29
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
        ll x, y;
        cin >> x >> y;
        // now  we
        if (y > x)
        {
            cout << 2 << nl;
            continue;
        }
        if (y == 1)
        {
            cout << -1 << nl;
            continue;
        }
        // y-1 and y then
        if (x - 1 <= y)
        {
            cout << -1 << nl;
        }
        else
        {
            cout << 3 << nl;
        }
    }
}