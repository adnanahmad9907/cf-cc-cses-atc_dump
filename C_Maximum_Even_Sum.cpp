/**
 *    author:  adnanahmad
 *    created: 2025.09.07 20:21:52
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
const ll MAXN = 2 * 1e5 + 5;
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    // what the
    for (ll z = 0; z < t; z++)
    {
        ll a, b;
        cin >> a >> b;
        ll ans = -1;
        if (a % 2 == 1 && b % 2 == 1)
        {
            ans = a * b + 1;
        }
        else if (a % 2 == 0 && b % 2 == 0)
        {
            ans = a * b / 2 + 2;
        }
        else if (b % 2 == 1)
        {
            ans = -1;
        }
        else
        {
            ans = a * b / 2 + 2;
            ll var = b / 2;
            if (var & 1)
            {
                ans = -1;
            }
        }
        cout << ans << nl;
    }
}