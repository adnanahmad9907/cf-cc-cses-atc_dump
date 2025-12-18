/**
 *    author:  adnanahmad
 *    created: 2025.09.09 20:16:00
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll x;
        cin >> x;
        ll ans = 1e9 - x - 1;
        cout << ans << nl;
    }
}