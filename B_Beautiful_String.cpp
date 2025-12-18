/**
 *    author:  adnanahmad
 *    created: 2025.10.17 22:32:12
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
        string s;
        cin >> s;
        vector<ll> ans;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                ans.push_back(i + 1);
            }
        }
        cout << ans.size() << nl;
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}