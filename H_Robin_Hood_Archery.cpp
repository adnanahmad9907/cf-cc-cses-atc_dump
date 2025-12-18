/**
 *    author:  adnanahmad
 *    created: 2025.10.24 16:54:12  (fixed)
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
using i128 = __int128;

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
    if (!(cin >> t))
        return 0;

    random_device rd;
    mt19937_64 gen(rd());
    uniform_int_distribution<long long> dist(0, LLONG_MAX);

    for (ll z = 0; z < t; z++)
    {
        ll n, q;
        cin >> n >> q;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        vector<ll> brr(n);
        map<ll, ll> mp;
        map<ll, ll> mp2;
        for (int i = 0; i < n; i++)
        {
            auto it = mp.find(arr[i]);
            if (it != mp.end())
            {
                brr[i] = it->second;
            }
            else
            {
                ll val = dist(gen);
                while (mp2.find(val) != mp2.end())
                {
                    val = dist(gen);
                }
                mp[arr[i]] = val;
                mp2[val] = arr[i];
                brr[i] = val;
            }
        }
        mp.clear();
        vector<i128> pre(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            ll val = brr[i];
            mp[val]++;
            if (mp[val] & 1)
            {
                pre[i + 1] = pre[i] + (i128)brr[i];
            }
            else
            {
                pre[i + 1] = pre[i] - (i128)brr[i];
            }
        }

        while (q--)
        {
            ll l, r;
            cin >> l >> r;
            l--;
            r--;
            if (pre[l] == pre[r + 1])
                cout << "YES" << nl;
            else
                cout << "NO" << nl;
        }
    }
    return 0;
}
