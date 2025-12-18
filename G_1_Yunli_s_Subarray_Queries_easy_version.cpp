/**
 *    author:  adnanahmad
 *    created: 2025.10.23 21:42:31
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
        ll k, q;
        cin >> k >> q;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // our problem is just reduced to find the highest number in the l to r
        for (int i = 0; i < n; i++)
        {
            arr[i] -= i;
        }
        vector<ll> ans(n, 0);
        map<ll, ll> mp;
        ll r = 0, l = 0;
        while (r < k)
        {
            mp[arr[r]]++;
            r++;
        }
        multiset<ll> ms;
        for (auto i : mp)
        {
            ms.insert(i.second);
        }
        ans[l] = *ms.rbegin();
        while (r < n)
        {
            ms.erase(ms.find(mp[arr[l]]));
            mp[arr[l]]--;
            if (mp[arr[l]] > 0)
                ms.insert(mp[arr[l]]);
            l++;

            if (mp[arr[r]] > 0)
                ms.erase(ms.find(mp[arr[r]]));
            mp[arr[r]]++;
            ms.insert(mp[arr[r]]);
            r++;

            ans[l] = *ms.rbegin();
        }

        for (int j = 0; j < q; j++)
        {
            ll l, r;
            cin >> l >> r;
            l--;
            r--;
            cout << k - ans[l] << nl;
        }
    }
}