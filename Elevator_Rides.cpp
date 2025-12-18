/**
 *    author:  adnanahmad
 *    created: 2025.11.25 04:27:43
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
vector<ll> arr;
ll n;
ll w;
vector<ll> dp;
ll f(ll mask)
{
    // if (dp[mask] != -1)
    //     return dp[mask];
    // ab hame kuch log choose karne hai
    // what to do now
    // hmh bruh
    // the problem is after getting this mask we need to select sume people randomly and try all possible way
    // take not take karna hai eventually
    vector<ll> crr;
    for (int i = 0; i < n; i++)
    {
        if (mask & (1 << i))
        {
            crr.push_back(i);
        }
    }
    // now try all possible transitions
    ll sz = crr.size();
    if (sz == 0)
        return 0;
    ll val = (1 << sz) - 1;
    ll ans = INT_MAX;

    for (int i = 1; i <= val; i++)
    {
        ll temp = mask;
        ll cnt = 0;
        for (int j = 0; j < sz; j++)
        {
            if ((1 << j) & i)
            {
                cnt += arr[crr[j]];
                temp = temp & ~(1LL << crr[j]);
            }
        }
        if (cnt <= w)
        {
            ans = min(ans, f(temp));
        }
    }
    return dp[mask] = ans + 1;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        cin >> n;
        cin >> w;
        arr.resize(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // we have to use some what dp in this
        ll val = (1 << n) - 1;
        dp.assign(val + 1, 1e18); // or INT_MAX
        dp[0] = 0;
        // cout << val << nl;
        // cout << f(val) << nl;
        for (ll mask = 1; mask <= val; mask++)
        {
            vector<ll> crr;
            for (int i = 0; i < n; i++)
            {
                if (mask & (1 << i))
                {
                    crr.push_back(i);
                }
            }
            // now try all possible transitions
            ll sz = crr.size();
            ll vall = (1 << sz) - 1;
            ll ans = INT_MAX;

            for (int i = 1; i <= vall; i++)
            {
                ll temp = mask;
                ll cnt = 0;
                for (int j = 0; j < sz; j++)
                {
                    if ((1 << j) & i)
                    {
                        cnt += arr[crr[j]];
                        temp = temp & ~(1LL << crr[j]);
                    }
                }
                if (cnt <= w)
                {
                    ans = min(ans, dp[temp]);
                }
            }
            dp[mask] = ans + 1;
        }
        cout << dp[val] << nl;
    }
}