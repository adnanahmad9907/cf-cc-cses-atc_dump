/**
 *    author:  adnanahmad
 *    created: 2025.11.16 20:21:24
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
        ll a, b;

        cin >> a >> b;
        cin >> n;
        // debug(a);
        ll ans = 1;
        double cur = min((double)a / (double)n, (double)b);
        if (cur == (double)b)
        {

            cout << 1 << nl;
            continue;
        }
        else if (b >= a)
            cout << 1 << nl;
        else
        {
            cout << 2 << nl;
        }
    }
}