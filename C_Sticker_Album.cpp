/**
 *    author:  adnanahmad
 *    created: 2025.08.31 14:23:31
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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll a, b;
        cin >> a >> b;
        ll var = b * (b + 1) / 2;
        var = var - a * (a - 1) / 2;
        ll ans = n * (b - a + 1);
        double fin = (double)ans / (double)var;
        cout << fin << nl;
    }
}