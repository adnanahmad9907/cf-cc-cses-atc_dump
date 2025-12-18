/**
 *    author:  adnanahmad
 *    created: 2025.10.26 17:49:53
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
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            mp[arr[i]]++;
        }
        ll ma = *max_element(arr.begin(), arr.end());
        ll second_ma = -1;
        for (auto i : arr)
        {
            if (i == ma)
            {
                continue;
            }
            else
            {
                second_ma = max(i, second_ma);
            }
        }
        ll ans = 0;
        ll cnt = 0;
        bool ba = 0;
        ma = 0;
        for (auto i : mp)
        {
            ll val = i.first;
            ll fre = i.second;
            ans += (fre - fre % 2) * val;
            cnt += fre - fre % 2;
        }
        ma = 0;
        ba = 0;
        ll var = 0;
        vector<ll> brr;
        brr.push_back(0);
        for (auto i : mp)
        {
            ll val = i.first;
            ll fre = i.second;
            if (fre & 1)
            {
                brr.push_back(val);
            }
        }
        sort(brr.begin(), brr.end());
        ma = 0;
        for (int i = 1; i < brr.size(); i++)
        {
            ll a = brr[i - 1];
            ll b = brr[i];
            if (ans + a > b)
            {
                ma = max(ma, a + b);
                ba = 1;
            }
        }
        if (ba)
        {
            cnt++;
        }
        if (cnt <= 2)
        {
            cout << 0 << nl;
            continue;
        }
        ans += ma;
        cout << ans << nl;
    }
}
