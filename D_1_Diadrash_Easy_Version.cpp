/**
 *    author:  adnanahmad
 *    created: 2025.11.11 18:41:59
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
bool comp(pair<ll, ll> &a, pair<ll, ll> &b)
{
    if (a.second == b.second)
    {
        return a.first <= b.first;
    }
    return a.second > b.second;
}
ll query(ll l, ll r)
{
    cout << "? " << l << " " << r << nl;
    cout.flush();
    ll a;
    cin >> a;
    return a;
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
        ll q;
        cin >> q;
        vector<pair<ll, ll>> arr(q);
        for (auto &i : arr)
        {
            cin >> i.first >> i.second;
        }
        // what to do now
        // we need to remove the merged sequenece
        // for this we will use point trick
        sort(arr.begin(), arr.end(), comp);
        // debug(arr);
        vector<pair<ll, ll>> brr;
        ll mi = INT_MAX;
        for (auto i : arr)
        {
            if (i.first >= mi)
            {
                continue;
            }
            mi = min(i.first, mi);
            brr.push_back(i);
        }
        debug(brr);
        // now we will do one query
        ll val = n / 2;
        ll ans = 0;
        ll a = query(1, val);
        if (a >= 1)
        {

            for (auto i : brr)
            {
                if (i.first <= val)
                {
                    ans = max(ans, query(i.first, i.second));
                }
            }
        }
        else
        {
            for (auto i : brr)
            {
                if (i.second > val)
                {
                    ans = max(ans, query(i.first, i.second));
                }
            }
        }
        cout << "! " << ans << nl;
        cout.flush();
    }
}