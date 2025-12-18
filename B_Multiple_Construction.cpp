/**
 *    author:  adnanahmad
 *    created: 2025.09.20 20:16:56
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
        vector<ll> arr(2 * n, 0);
        // ll cnt = 1;
        // ll var = n;
        // while (var > 0)
        // {
        //     arr[cnt] = var;
        //     arr[cnt + var] = var;
        //     cnt++;
        //     var -= 2;
        // }
        // var = n - 1 - 2;
        // cnt = n + 1+1;
        // while (var > 0)
        // {
        //     arr[cnt] = var;
        //     arr[cnt + var] = var;
        //     cnt++;
        //     var -= 2;
        // }
        // for (auto i : arr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;

        // var = n - 1 - 2;
        // cnt = n + 1;
        // while (var > 0)
        // {
        //     arr[cnt] = var;
        //     arr[cnt + var] = var;
        //     cnt++;
        //     var -= 2;
        // }

        // cout << nl;
        for (int i = 0; i < n; i++)
        {
            arr[i] = n - i;
        }
        arr[n] = n;
        for (int i = 0; i < n - 1; i++)
        {
            arr[n + 1 + i] = i + 1;
        }
        for (auto i : arr)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}