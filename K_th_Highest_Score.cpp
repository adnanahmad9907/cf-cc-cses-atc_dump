/**
 *    author:  adnanahmad
 *    created: 2025.11.23
 **/

#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

ll n;

ll query(ll i, char c)
{
    if (i <= 0)
        return (ll)1e18;
    if (i > n)
        return 0;
    cout << c << " " << i << endl;
    cout.flush();
    ll x;
    cin >> x;
    return x;
}

signed main()
{
    IO;

    cin >> n;
    ll k;
    cin >> k;

    ll l = 0, r = min(k, n);

    while (l <= r)
    {
        ll m = (l + r) >> 1;

        ll f1 = query(m, 'F');
        ll f2 = query(m + 1, 'F');
        ll s1 = query(k - m, 'S');
        ll s2 = query(k - m + 1, 'S');

        if (f1 >= s2 && s1 >= f2)
        {
            ll ans = min(f1, s1);
            cout << "! " << ans << endl;
            cout.flush();
            return 0;
        }

        if (f1 < s2)
        {
            r = m - 1;
        }
        else
        {
            l = m + 1;
        }
    }

    return 0;
}
