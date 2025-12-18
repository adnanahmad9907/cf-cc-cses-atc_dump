/**
 *    author:  adnanahmad
 *    created: 2025.11.09 13:27:34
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
        vector<ll> brr;
        map<ll, bool> mp;
        for (int i = 0; i < n; i++)
        {
            mp[arr[i]] = 1;
        }
        for (int i = 1; i <= n; i++)
        {
            if (mp.find(i) == mp.end())
            {
                brr.push_back(i);
            }
        }
        if (brr.size() == 1)
        {
            for (auto &i : arr)
            {
                if (i == 0)
                {
                    i = brr[0];
                }
            }
            ll mi = n;
            ll ma = -1;
            for (ll i = 0; i < n; i++)
            {
                if (arr[i] != i + 1)
                {
                    mi = min(mi, i);
                    ma = max(ma, i);
                }
            }
            if (mi == n)
            {
                cout << 0 << nl;
            }
            else
            {
                cout << ma - mi + 1 << nl;
            }

            continue;
        }
        int in = 1;
        for (auto &i : arr)
        {
            if (i == 0)
            {
                i = brr[in % brr.size()];
                in++;
            }
        }
        vector<ll> fuck(n, 0);
        ll mi = n;
        ll ma = -1;
        for (ll i = 0; i < n; i++)
        {
            if (arr[i] == 0 || arr[i] != i + 1)
            {
                mi = min(mi, i);
                ma = max(ma, i);
            }
        }
        if (mi == n)
        {
            cout << 0 << nl;
        }
        else
        {
            cout << ma - mi + 1 << nl;
        }
    }
}