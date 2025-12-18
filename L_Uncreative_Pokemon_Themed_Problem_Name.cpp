/**
 *    author:  adnanahmad
 *    created: 2025.11.22 20:20:32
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
        for (int i = 0; i < n - 1; i++)
        {
            ll a;
            cin >> a >> a;
        }
        ll ans = (n - 1) / 2;
        cout << ans << nl;
    }
}