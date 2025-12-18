/**
 *    author:  adnanahmad
 *    created: 2025.11.06 02:49:54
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
        ll m, q;
        cin >> m >> q;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(m);
        for (auto &i : brr)
        {
            cin >> i;
        }
        ll in = 0;
        map<ll, bool> mp;
        bool ans = true;
        for (auto i : brr)
        {
            if (mp[i])
            {
                continue;
            }
            if (arr[in] == i)
            {
                mp[arr[in]] = 1;
                in++;
            }
            else
            {
                ans = false;
                break;
            }
        }
        if (ans)
        {
            cout << "YA" << nl;
        }
        else
        {
            cout << "TIDAK" << nl;
        }
    }
}