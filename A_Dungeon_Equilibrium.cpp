/**
 *    author:  adnanahmad
 *    created: 2025.11.23 15:07:01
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
        vector<ll> arr(n);
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            mp[arr[i]]++;
        }
        ll ans = 0;
        for (auto i : mp)
        {
            if (i.first > i.second)
            {
                ans += i.second;
            }
            else
            {
                ans += i.second - i.first;
            }
        }
        cout << ans << nl;
    }
}