/**
 *    author:  adnanahmad
 *    created: 2025.10.05 01:44:04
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
        ll n;
        cin >> n;
        vector<pair<ll, ll>> ans;
        for (ll a = 1; a <= 10000; a++)
        {
            string s = to_string(n);
            ll len = ll(s.size());
            while (s.size() < 8)
            {
                s += s;
            }
            for (ll b = a * len - 1; b >= a * len - 8; b--)
            {
                if (1 <= b && b <= 10000)
                {
                    ll w = a * len - b;
                    string t = s.substr(0, w);
                    if (stoi(t) == n * a - b)
                    {
                        ans.emplace_back(a, b);
                    }
                }
            }
        }
        cout << ans.size() << '\n';
        for (auto &[a, b] : ans)
        {
            cout << a << " " << b << '\n';
        }
    }
}