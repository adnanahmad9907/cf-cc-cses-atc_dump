/**
 *    author:  adnanahmad
 *    created: 2025.10.17 23:33:50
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
        ll k;
        cin >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // 1 2 3 4.. this will never can be palindrome bas we need to break the last one

        ll last = arr[n - 1];
        ll last2 = arr[n - 2];
        vector<ll> ans;
        map<ll, ll> mp;
        for (auto i : arr)
        {
            mp[i]++;
        }
        vector<bool> ba(n + 1, 0);
        bool var = 1;
        for (int i = 1; i <= n; i++)
        {
            if (mp[i] == 0)
            {
                ans.push_back(i);
                ba[i] = 1;
                var = 0;
                break;
            }
        }
        for (int i = 1; i <= n; i++)
        {
            if (ba[i])
                continue;
            if (i == last || i == last2)
                continue;
            ba[i] = 1;
            ans.push_back(i);
        }
        if (ba[last2] == 0)
        {
            ans.push_back(last2);
            ba[last2] = 1;
        }
        if (ba[last] == 0)
        {
            ans.push_back(last);
            ba[last] = 1;
        }
        for (int i = 0; i < k; i++)
        {
            cout << ans[i % n] << " ";
        }
        cout << nl;
    }
}