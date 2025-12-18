/**
 *    author:  adnanahmad
 *    created: 2025.11.29 20:12:56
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
        vector<ll> arr(2 * n);
        map<ll, ll> mp;
        for (int i = 0; i < 2 * n; i++)
        {
            cin >> arr[i];
            mp[arr[i]]++;
        }
        ll oddcnt = 0;
        ll even_count = 0;
        ll ans = 0;

        for (auto i : mp)
        {
            if (i.second & 1)
            {
                even_count++;
                ans += 1;
            }
            else
            {
                oddcnt++;
                ans += 2;
            }
        }
        ll unique = oddcnt + even_count;

        if (unique == 1)
        {

            if (n & 1)
            {
                ans = 2;
            }
            else
            {
                ans = 0;
            }
            cout << ans << nl;
            continue;
        }
        // // cout << "a";
        // if (unique == 2)
        // {
        //     // cout << "a";
        //     if (oddcnt != 0)
        //     {
        //         if (n & 1)
        //         {
        //             ans = 2;
        //         }
        //         else
        //         {
        //             ans = 4;
        //         }
        //     }
        //     else
        //     {
        //         // this is odd case
        //         if (n & 1)
        //         {
        //             ans = 2;
        //         }
        //         else
        //         {
        //             ans = 2;
        //         }
        //     }
        //     cout << ans << nl;
        //     continue;
        // }

        swap(oddcnt, even_count);
        if (oddcnt == 0)
        {
            if (even_count % 2 != (n % 2))
            {
                ans -= 2;
            }
        }

        // cout << ans << endl;

        cout << ans << nl;
        //     continue;
        // }
        // cout << "A";
    }
}