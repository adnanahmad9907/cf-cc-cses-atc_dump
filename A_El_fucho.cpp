/**
 *    author:  adnanahmad
 *    created: 2025.10.05 22:08:25
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

signed main()
{
    IO;
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        ll a = n, b = 0, ans = 0;

        while (a >= 2 || b >= 2)
        {
            ll var = a / 2;
            ll stay = (a + 1) / 2;
            ll val = a - stay;
            ll var2 = b / 2;
            ll stay2 = (b + 1) / 2;
            ans += var + var2;
            a = stay;
            b = stay2 + val;
        }
        ans += 1;

        cout << ans << nl;
    }
}
