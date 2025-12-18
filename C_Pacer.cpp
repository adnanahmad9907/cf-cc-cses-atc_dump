/**
 *    author:  adnanahmad
 *    created: 2025.09.13 21:08:32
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
        ll m;
        cin >> m;
        ll ans = 0;
        ll cur = 0;
        ll var = 0;
        ll a, b;

        for (int i = 0; i < n; i++)
        {
            cin >> a >> b;
            // cout << a << " " << b << nl;
            if ((a - cur) % 2 == 0)
            {
                if (b == var)
                {
                    ans += a - cur;
                    // gandu

                    // cout << "z";
                }
                else
                {

                    ans += a - cur - 1;
                }
                cur = a;
                var = b;
            }
            else
            {
                if (b != var)
                {
                    ans += a - cur;
                }
                else
                {
                    ans += a - cur - 1;
                }
                cur = a;
                var = b;
            }
        }
        ans += m - cur;
        cout << ans << nl;
    }
}