/**
 *    author:  adnanahmad
 *    created: 2025.10.17 23:12:07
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
        ll l = 1;
        ll r = n;
        ll lower = n;
        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            ll a, b;
            cout << 1 << " " << 1 << " " << m << nl;
            cout.flush();
            cin >> a;
            cout << 2 << " " << 1 << " " << m << nl;
            cout.flush();
            cin >> b;
            if (b > a)
            {
                r = m - 1;
                lower = min(m, lower);
            }
            else
            {
                l = m + 1;
            }
        }
        ll a, b;
        cout << 1 << " " << 1 << " " << n << nl;
        cout.flush();
        cin >> a;
        cout << 2 << " " << 1 << " " << n << nl;
        cout.flush();
        cin >> b;
        cout << "! " << lower << " " << lower + b - a - 1 << nl;
        cout.flush();
    }
}