/**
 *    author:  adnanahmad
 *    created: 2025.08.30 17:34:24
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
        ll x, y;
        cin >> x >> y;

        string s;
        for (int i = 3; i <= 10; i++)
        {
            ll val = x + y;
            swap(y, x);

            s = to_string(val);
            reverse(s.begin(), s.end());

            y = atoll(s.c_str());
        }
        cout << y << nl;
    }
}