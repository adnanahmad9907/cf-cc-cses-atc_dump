/**
 *    author:  adnanahmad
 *    created: 2025.10.28 20:23:36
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
bool checker(vector<ll> &arr, ll m, ll k, ll x)
{
    if (m == 0)
    {
        return true;
    }
    ll n = arr.size();
    ll cnt = 0;
    for (ll i = 1; i < n; i++)
    {
        ll a = arr[i - 1];
        ll b = arr[i];

        ll var = (b - m) - (a + m) + 1;
        cnt += max(0ll, var);
    }
    ll val = arr[0];
    val -= m;
    cnt += max(0ll, val + 1);
    val = x - arr[n - 1] - m + 1;
    cnt += max(0ll, val);
    return cnt >= k;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n, k, x;
        cin >> n >> k >> x;
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll ans = 0;
        ll l = 0, r = x + 1;
        sort(arr.begin(), arr.end());
        while (l <= r)
        {
            ll m = l + (r - l) / 2;
            bool ba = checker(arr, m, k, x);
            if (ba)
            {
                l = m + 1;
                ans = m;
            }
            else
            {
                r = m - 1;
            }
        }
        vector<ll> final;
        if (ans == 0)
        {
            for (ll i = 0; i < k; i++)
            {
                cout << i << " ";
            }
            cout << nl;
            continue;
        }
        ll val = arr[0] - ans;
        while (val >= 0 && final.size() < k)
        {
            final.push_back(val);
            val -= 1;
        }
        val = arr[n - 1] + ans;
        while (val <= x && final.size() < k)
        {
            final.push_back(val);
            val += 1;
        }

        if (n == 1)
        {
            for (auto i : final)
            {
                cout << i << " ";
            }
            cout << nl;
            continue;
        }
        for (ll i = 1; i < n; i++)
        {
            if (final.size() == k)
            {
                break;
            }
            ll a = arr[i - 1];
            ll b = arr[i];
            ll cur = a + ans;
            while (final.size() < k)
            {

                if (cur + ans <= b)
                {
                    final.push_back(cur);
                    cur++;
                }
                else
                {
                    break;
                }
            }
        }
        // cout << ans << nl;
        for (auto i : final)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}