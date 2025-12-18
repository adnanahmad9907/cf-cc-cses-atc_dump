/**
 *    author:  adnanahmad
 *    created: 2025.10.05 22:37:17
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 676767677;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif
bool f(ll n, vector<ll> &arr, ll m)
{
    vector<ll> brr(n);
    brr[0] = m;
    // take first as m value
    for (ll i = 1; i < n; ++i)
    {
        // kitne ka diffrence hai
        ll var = arr[i] - arr[i - 1];
        // now var will be sshit
        // now can it be having jump of 2 yus possible
        if (var >= 2 || var <= -2)
        {
            return false;
        }
        // if (var == 2)
        // {
        //     // if (brr[i - 1] == 1)
        //     // {
        //     //     return false;
        //     // }
        //     // // we can assign clock as left side
        //     // brr[i] = 0;
        //     return 0;
        // }
        if (var == 1)
        {
            // means ek ka increment
            if (brr[i - 1] == 0)
            {
                brr[i] = 0;
            }
            else
            {
                return false;
            }
        }
        else if (var == 0)
        {
            if (brr[i - 1] == 1)
            {
                brr[i] = 0;
            }
            else
            {
                brr[i] = 1;
            }
        }
        else if (var == -1)
        {
            if (brr[i - 1] == 1)
            {
                brr[i] = 1;
            }
            else
            {
                return false;
            }
        }
    }
    ll sum = 0;
    for (ll val : brr)
    {
        sum += val;
    }
    sum -= brr[0];
    sum++;
    if (arr[0] == sum)
    {
        return true;
    }

    return false;
}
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
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
            // arr[i]--;
        }
        if (n == 1)
        {
            cout << 2 << nl;
            continue;
        }
        // can ans be only 0 1 ,2
        // or ans can be power of 2
        // impossible not  a
        // debug(arr);
        // umm lets say you know ki pehle ka kya hoga now can you traverse whole
        // i think we can

        if (n == 1)
        {
            cout << 2 << nl;
            continue;
        }
        ll ans = 0;
        if (f(n, arr, 0))
        {
            ans++;
        }
        if (f(n, arr, 1))
        {
            ans++;
        }

        cout << ans << nl;
    }
}