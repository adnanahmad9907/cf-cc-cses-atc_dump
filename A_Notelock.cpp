/**
 *    author:  adnanahmad
 *    created: 2025.10.24 00:33:11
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
        string s;
        cin >> s;
        ll ans = 0;
        ll last = -1e5;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0')
            {
                continue;
            }
            if (i - last <= k - 1)
            {
                last = i;
            }
            else
            {
                ans++;
                last = i;
            }
        }
        cout << ans << nl;
    }
}