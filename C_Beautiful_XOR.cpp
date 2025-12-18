/**
 *    author:  adnanahmad
 *    created: 2025.10.17 22:36:34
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
        ll a, b;
        cin >> a >> b;
        ll ta = a, tb = b, x = 1;
        vector<ll> ans;
        while (ta > 0)
        {
            ll ba = ta & 1, bb = tb & 1;
            if (ba != bb)
            {
                ans.push_back(x);
            }

            x *= 2;
            tb >>= 1;
            ta >>= 1;
        }

        if (tb > 0)
        {
            cout << -1 << nl;
            continue;
        }

        cout << (ll)ans.size() << nl;
        for (auto i : ans)

        {
            cout << i << " ";
        }

        cout << nl;
    }
}