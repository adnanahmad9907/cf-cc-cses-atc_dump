/**
 *    author:  adnanahmad
 *    created: 2025.12.16 16:19:29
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

struct PrefixArray
{
    ll n;
    vector<ll> arr, pref, diff;

    PrefixArray(vector<ll> _arr)
    {
        n = _arr.size();
        arr = _arr;
        pref.assign(n + 1, 0);
        diff.assign(n + 1, 0);
        build();
    }
    void build()
    {
        pref[0] = 0;
        for (ll i = 0; i < n; i++)
        {
            pref[i + 1] = pref[i] + arr[i];
        }
    }

    ll query(ll l, ll r)
    {
        return pref[r + 1] - pref[l];
    }

    void update(ll l, ll r, ll x)
    {
        diff[l] += x;
        if (r + 1 < n)
        {
            diff[r + 1] -= x;
        }
    }

    void propagate()
    {
        ll cur = 0;
        for (ll i = 0; i < n; i++)
        {
            cur += diff[i];
            arr[i] += cur;
        }
        build();
        fill(diff.begin(), diff.end(), 0);
    }
};

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll l, r;
        cin >> l >> r;
        ll cnt = r - l + 1;
        vector<ll> dp(cnt + 1, 1);
        for (int i = 1; i < n; i++)
        {
            // we need to do
            vector<ll> cur(cnt + 1, 0);
            PrefixArray st(dp);
            if (i % 2 == 0)
            {
                for (int i = 0; i < cnt; i++)
                {
                    cur[i] = st.query(i + 1, cnt);
                    cur[i] %= mod;
                }
            }
            else
            {
                for (int i = 1; i < cnt; i++)
                {
                    cur[i] = st.query(0, i - 1);
                    cur[i] %= mod;
                }
            }
            dp = cur;
        }
        ll ans = accumulate(dp.begin(), dp.end(), 0ll);
        ans = ans * 2;
        ans %= mod;
        cout << ans << nl;
    }
}