/**
 *    author:  adnanahmad
 *    created: 2025.10.04 13:13:31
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
vector<vector<ll>> fac(2e5 + 1);

void pre()
{
    vector<ll> ans;
    for (int i = 2; i <= 2e5; i++)
    {
        for (int j = i; j <= 2e5; j += i)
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
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // debug(fac(8));
        // what to do huh......
        // lets say we need to find logest gcd chain
        // for a number uske factors sare factors try karne padenge
        // kar lenge all factors try uske sare factors ki chain hi dekhenge sahi se and usme vo appear hona chaiye obv. other wise kya karenge
        // map<ll, ll> mp;
        vector<ll> mp(n + 1, 0);
        ll ans = 0;
        ll cnt = 1;
        vector<bool> vis(2e5 + 1, 0);
        // ll ans = 0;
        vector<ll> drr;
        for (auto i : arr)
        {
            vector<ll> crr;
            for (auto j : fac[i])
            {
                mp[j]++;
                if (mp[j] == cnt && !vis[j])
                {
                    vis[j] = true;
                    crr.push_back(j);
                }
                if (mp[j] != cnt)
                {
                    ans = max(ans, mp[j]);
                }
            }
            for (auto j : drr)
            {
                if (j == 1)
                {
                    continue;
                }
                if (mp[j] == cnt)
                {
                    crr.push_back(j);
                }
                if (mp[j] != cnt)
                {
                    vis[j] = false;
                    ans = max(ans, mp[j]);
                }
            }
            drr = crr;
            cnt++;
            cout << ans << " ";
        }
        cout << nl;
    }
}