/**
 *    author:  adnanahmad
 *    created: 2025.12.17 20:08:09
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
        ll n, m;
        cin >> n >> m;
        ll mi = m / 3 + m % 3;
        ll ma = m;
        if (n >= mi && n <= ma)
        {
            // cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
            continue;
        }
        // mow we need to find
        if (m - n < 0)
        {
            cout << "NO" << nl;
            continue;
        }
        if ((m - n) & 1)
        {
            cout << "NO" << nl;
            continue;
        }
        cout << "YES" << nl;
    }
}