/**
 *    author:  adnanahmad
 *    created: 2025.10.28 20:10:01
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
        string s, t;
        cin >> s >> t;
        map<char, ll> mp;
        for (auto i : s)
        {
            mp[i]++;
        }
        for (auto i : t)
        {
            mp[i]--;
        }
        bool ans = true;
        for (auto i : mp)
        {
            if (i.second != 0)
            {
                ans = false;
            }
        }
        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}