/**
 *    author:  adnanahmad
 *    created: 2025.11.24 05:07:16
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
vector<ll> brr, crr;
unordered_map<ll, ll> mp1, mp2;
ll ans = 0;
ll x;

void f(int ind, int id, ll sum)
{
    if (id == 1)
    {
        ll n = brr.size();
        if (ind == n)
        {
            mp1[sum]++;
            return;
        }
        f(ind + 1, id, sum + brr[ind]);
        f(ind + 1, id, sum);
    }
    else
    {
        ll n = crr.size();
        if (ind == n)
        {
            // mp2[sum]++;
            if (sum <= x)
            {
                ans += mp1[x - sum];
            }
            return;
        }
        f(ind + 1, id, sum + crr[ind]);
        f(ind + 1, id, sum);
    }
}
signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        // ll x;
        cin >> x;
        vector<ll> arr(n);

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        if (n == 1)
        {
            if (x == 1)
            {
                if (arr[0] == 1)
                {
                    cout << 1 << nl;
                    return 0;
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            if (i < n / 2)
            {
                brr.push_back(arr[i]);
            }
            else
            {
                crr.push_back(arr[i]);
            }
        }
        mp1.reserve(1 << ((n / 2) - 1));
        f(0, 1, 0);
        f(0, 2, 0);
        // ans = 0;
        cout << ans << nl;
    }
}