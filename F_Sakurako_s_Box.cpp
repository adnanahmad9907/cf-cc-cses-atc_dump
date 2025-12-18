/**
 *    author:  adnanahmad
 *    created: 2025.10.23 19:18:12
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
ll pow(ll a, ll b, ll mod = mod)
{
    a %= mod;
    ll res = 1;
    while (b > 0)
    {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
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
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll den = n * (n - 1);
        den >>= 1;
        // ll sum = accumulate(arr.begin(), arr.end(), 0ll);
        ll sum = 0;
        for (auto i : arr)
        {
            sum += i;
            sum %= mod;
        }

        ll num = 0;
        sum %= mod;
        for (auto i : arr)
        {
            sum -= i;
            sum = (sum + mod) % mod;
            num += sum * i;
            num %= mod;
        }
        // cout << num << nl;
        cout << (num * pow(den, mod - 2, mod)) % mod << nl;
    }
}