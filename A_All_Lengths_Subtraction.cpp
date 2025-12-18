/**
 *    author:  adnanahmad
 *    created: 2025.09.17 20:06:22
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
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // maa chuda le yeeeee


        ll l = 0;
        ll r = n - 1;
        ll cnt = 1;
        bool ans = true;

        while (l < r)
        {
            if (arr[l] == cnt)
            {
                cnt++;
                l++;
            }
            else if (arr[r] == cnt)
            {
                cnt++;
                r--;
            }
            else
            {
                ans = false;

                break;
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