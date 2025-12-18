/**
 *    author:  adnanahmad
 *    created: 2025.10.28 22:10:40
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
        vector<ll> brr(n);
        ll ans = 0;
        for (auto &i : brr)
        {
            cin >> i;
            ans += i;
        }
        // now we have to somewhat put dp in this
        vector<ll> dp(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < i; j++)
            {
                        }
        }
    }
}