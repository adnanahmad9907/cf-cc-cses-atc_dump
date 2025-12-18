/**
 *    author:  adnanahmad
 *    created: 2025.10.15 12:59:09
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
        bool ba = false;
        for (int i = 1; i < n; i++)
        {
            if (arr[i] < arr[i - 1] && arr[i] == 1)
            {
                ba = true;
            }
        }
        if (ba)
        {
            cout << -1 << nl;
            continue;
        }
        vector<ll> brr(n, 0);
        for (int i = 1; i < n; i++)
        {
            if (arr[i] == 1)
            {
                continue;
            }
            ll val = arr[i - 1];
            ll val2 = arr[i];
            
            ll var = brr[i - 1];
            // var2 is 0 only
            ll cnt = 0;
            // 2 cases
            // if (i == 3)
            // {
            //     cout << val << " " << val2 << nl;
            // }
            if (val >= val2)
            {
                while (val > val2)
                {
                    val2 = val2 * val2;
                    cnt++;
                }
                // if (i == 3)
                //     cout << cnt << nl;
                // val2 is just greater
                cnt += var;
            }
            else
            {
                ll cntt = 0;
                while (val2 >= val)
                {
                    if (val == 1)
                    {
                        break;
                    }
                    val = val * val;
                    cntt++;
                }
                if (val != 1)
                    cntt--;
                cnt = var - cntt;
            }
            brr[i] = max(cnt, 0ll);
        }
        // debug(brr);
        ll ans = accumulate(brr.begin(), brr.end(), 0ll);
        cout << ans << nl;
    }
}