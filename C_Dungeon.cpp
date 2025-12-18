/**
 *    author:  adnanahmad
 *    created: 2025.11.10 01:27:31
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
        ll m;
        cin >> m;
        vector<ll> arr(n);
        multiset<ll> ms;

        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
            ms.insert(arr[i]);
        }

        vector<pair<ll, ll>> brr(m), crr;
        for (auto &i : brr)
        {
            cin >> i.first;
        }
        for (auto &i : brr)
        {
            cin >> i.second;
        }
        sort(brr.begin(), brr.end());
        ll ans = 0;

        for (auto i : brr)
        {
            if (i.second != 0)
            {
                crr.push_back(i);
            }
        }
        for (auto i : crr)
        {
            ll val = i.first;
            if (ms.lower_bound(val) == ms.end())
            {
                continue;
            }
            ll val2 = *ms.lower_bound(val);
            ms.erase(ms.find(val2));
            ms.insert(max(i.second, val2));
            ans++;
        }
        for (auto i : brr)
        {
            if (i.second == 0)
            {
                ll val = i.first;
                if (ms.lower_bound(val) == ms.end())
                {
                    // continue;
                    break;
                }
                ll val2 = *ms.lower_bound(val);
                ms.erase(ms.find(val2));
                ans++;
            }
        }
        cout << ans << nl;
    }
}