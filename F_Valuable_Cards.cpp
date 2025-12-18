/**
 *    author:  adnanahmad
 *    created: 2025.10.05 01:00:52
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
vector<vector<ll>> fac(1e5 + 1);
void pre()
{
    for (int i = 1; i <= 1e5; i++)
    {
        for (int j = i; j <= 1e5; j += i)
        {
            fac[j].push_back(i);
        }
    }
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    pre();
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll x;
        cin >> x;
        vector<ll> brr = fac[x];
        // we need to divide them into contagious segments huh
        // bs ohh lun mera while traversing only we need to determine if ther is some fuck up or not
        // but how 10^5 ka hi x ho sakta hai so lets say we have so 10^5  with lets say will be having some factors lets say max can be
        // so 17 max factors we would have now we need to track 2^17 diffrent
        // try all diffrnet perm with the divisors

        // debug(brr);
        vector<ll> arr(n);
        ll ans = 1;
        // debug(brr);
        map<int, bool> mp;
        mp[1] = 1;

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        for (auto i : arr)
        {
            // debug(arr);

            if (i > x)
                continue;
            if (x % i)
            {
                continue;
            }
            // cout << "A";
            vector<ll> upd;

            for (auto j : brr)
            {
                // cout << "a";
                if (mp[j])
                {
                    // debug(j);
                    if (j * i <= x)
                    {
                        // mp[j * i] = 1;
                        upd.push_back(j * i);
                    }
                }
            }
            for (auto j : upd)
            {
                mp[j] = 1;
            }
            if (mp[x] == 1)
            {
                mp.clear();
                mp[1] = true;
                ans++;
                mp[i] = true;
                // continue;
            }
            // debug(ans);
            // then what we need to do bruh
        }
        cout << ans << nl;
    }
}