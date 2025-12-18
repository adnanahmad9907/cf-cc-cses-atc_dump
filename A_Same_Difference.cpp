/**
 *    author:  adnanahmad
 *    created: 2025.11.16 20:14:35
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

        string s;
        cin >> s;
        char last = s[n - 1];
        ll ans = 0;
        for (int i = n - 2; i >= 0; i--)
        {
            ans += (s[i] != last);
        }
        cout << ans << nl;
    }
}