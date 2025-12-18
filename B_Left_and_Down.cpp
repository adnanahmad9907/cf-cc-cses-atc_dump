/**
 *    author:  adnanahmad
 *    created: 2025.07.22 21:10:20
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
        ll a, b, k;
        cin >> a >> b >> k;
        ll ans = 0;
        // what the fuck is this questions
        // a/ x == b/y such that x and y <=k other wise  2
        // a*y== b*x  a/b = x/y
        ll gcd = __gcd(a, b);
        a /= gcd;
        b /= gcd;
        if (a <= k && b <= k)
        {
            cout << 1 << nl;
        }
        else
        {
            cout << 2 << nl;
        }
    }
}