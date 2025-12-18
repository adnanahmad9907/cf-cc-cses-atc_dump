/**
 *    author:  adnanahmad
 *    created: 2025.10.24 00:51:30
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
vector<vector<ll>> brr;
void sieve()
{
    ll MAXN = 2 * 1e5 + 5;
    brr.resize(2 * 1e5 + 5);

    for (ll i = 2; i < MAXN; i++)
    {
        for (int j = i; j < MAXN; j += i)
        {
            brr[j].push_back(i);
        }
    }
}
signed main()
{
    IO;
    ll t = 1;
    sieve();
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        map<ll, ll> mp;
        bool ans = 0;
        vector<ll> par(2, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            par[arr[i] % 2]++;
            vector<ll> crr = brr[arr[i]];
            for (auto j : crr)
            {
                mp[j]++;
                if (mp[j] >= 2)
                {
                    ans = true;
                }
            }
        }

        ll a;
        for (int i = 0; i < n; i++)
        {
            cin >> a;
            continue;
        }
        if (ans)
        {
            cout << 0 << nl;
        }
        else
        {
            if (par[0] >= 1)
            {
                cout << 1 << nl;
            }
            else
            {

                // cout << 2 << nl;
                for (auto i : arr)
                {
                    ll val = i;

                    vector<ll> crr = brr[val];

                    val = i + 1;
                    crr = brr[val];
                    for (auto j : crr)
                    {
                        mp[j]++;
                        if (mp[j] >= 2)
                        {
                            ans = true;
                        }
                    }
                    crr = brr[val];
                    for (auto j : crr)
                    {
                        mp[j]--;
                    }
                }
                if (ans)
                {
                    cout << 1 << nl;
                }
                else
                {
                    cout << 2 << nl;
                }
            }
        }
    }
}