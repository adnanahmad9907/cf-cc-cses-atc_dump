/**
 *    author:  adnanahmad
 *    created: 2025.11.23 01:35:35
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 998244353;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif
ll lpf[10000 + 1], mobius[10000 + 1];

void least_prime_factor()
{
    for (ll i = 2; i < 1e4 + 1; i++)
    {
        if (!lpf[i])
        {
            for (ll j = i; j < 1e4 + 1; j += i)
            {
                if (!lpf[j])
                    lpf[j] = i;
            }
        }
    }
}

void Mobius()
{
    for (ll i = 1; i < 1e4 + 1; i++)
    {
        if (i == 1)
            mobius[i] = 1;
        else
        {
            if (lpf[i / lpf[i]] == lpf[i])
                mobius[i] = 0;
            else
                mobius[i] = -1 * mobius[i / lpf[i]];
        }
    }
}
vector<vector<ll>> brr(1e4 + 1);

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll i = 2; i < 1e4 + 1; i++)
    {
        for (ll j = i; j < 1e4 + 1; j += i)
        {
            brr[j].push_back(i);
        }
    }
    least_prime_factor();
    Mobius();
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (auto &i : arr)
        {
            cin >> i;
        }
        vector<ll> dp(1e4 + 1, 0);
        ll ans = 0;
        ll cnt = 0;
        ll var = 0;
        for (auto i : arr)
        {

            if (i == 1)
            {
                ans += var + 1;
                ans %= mod;
                continue;
            }
            cnt++;
            ll extra = 0;

            ans += var;
            ans %= mod;
            for (auto j : brr[i])
            {
                extra -= dp[j] * mobius[j];
                extra += mod;
                extra %= mod;
                var += dp[j] * mobius[j];
                var += mod;
                var %= mod;
                dp[j] = 2 * dp[j] + 1;
                dp[j] += mod;
                dp[j] %= mod;
                var -= dp[j] * mobius[j];
                var += mod;
                var %= mod;
            }
            ans -= extra;
            ans += mod;
            ans %= mod;
        }
        ans += mod;
        cout << ans % mod << nl;
    }
}