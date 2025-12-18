/**
 *    author:  adnanahmad
 *    created: 2025.09.08 20:08:00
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
        ll a, b;
        cin >> a >> b;
        if (a == b)
        {
            cout << 0 << nl;
            continue;
        }
        ll gcd = __gcd(a, b);
        if (gcd == a || gcd == b)
        {

            cout << 1 << nl;
        }
        else
        {
            cout << 2 << nl;
        }
    }
}