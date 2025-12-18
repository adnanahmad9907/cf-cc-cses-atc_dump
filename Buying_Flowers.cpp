/**
 *    author:  adnanahmad
 *    created: 2025.09.03 20:14:15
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
        ll n;
        cin >> n;
        ll cnt = n / 3;
        n = n % 3;
        if (n & 1)
        {
            cnt -= 1;
            n += 3;
        }
        ll ans = cnt * 5 + n * 2;
        cout << ans << nl;
    }
}