/**
 *    author:  adnanahmad
 *    created: 2025.11.22 20:39:42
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
vector<ll> brr;
vector<ll> pre;
vector<ll> suf;
ll cost(int i, int j)
{
    ll ans;
    if (i <= j)
    {
        ans = (j - i) * arr[j] - (pre[j] - pre[i]);
    }
    else
    {
        ans = pre[i + 1] - pre[j + 1] - (i - j) * arr[j];
    }
    return ans;
}
ll n;
ll solve(int i)
{
    ll l = 1;
    ll r = 1e9;
    ll b = brr[i];

    ll ans = 0;
    bool ba = 0;
    while (l <= r)
    {

        ll m = l + r;

        m >>= 1;
        // debug(l);
        // debug(m);
        // debug(r);
        ll right = arr[i] + m;
        ll rind = upper_bound(arr.begin(), arr.end(), right) - arr.begin() - 1;
        ll left = arr[i] - m;
        ll lind = lower_bound(arr.begin(), arr.end(), left) - arr.begin();
        ll costt;
        // debug(rind)
        // debug(lind);
        // debug(rind);

        // if (arr[i] - arr[lind] == arr[rind] - arr[i])
        // {
        //     if (i == rind)
        //     {
        //         costt = 0;
        //     }

        // }
        // else
        // {
        costt = cost(rind, i) + cost(lind, i);
        if (costt <= b)
        {
            l = m + 1;
            ans = m;
            ba = 0;
            continue;
        }
        else
        {
            r = m - 1;
        }
        if (2 * arr[i] == arr[lind] + arr[rind])
        {
            if (i == lind)
            {
                r = m - 1;
                continue;
            }
            costt = min(cost(rind, i) + cost(lind + 1, i), cost(rind - 1, i) + cost(lind, i));
            if (costt <= b)
            {
                l = m + 1;
                ans = max(ans, m);
                ba = 1;
                continue;
            }
            else
            {
                r = m - 1;
            }
        }
    }
    ll m = ans;
    ll right = arr[i] + m;
    ll rind = upper_bound(arr.begin(), arr.end(), right) - arr.begin() - 1;
    ll left = arr[i] - m;
    ll lind = lower_bound(arr.begin(), arr.end(), left) - arr.begin();
    if (ba)
    {
        cout << rind - lind - 1 << nl;
        return 0;
    }
    cout << rind - lind << " ";
    return 0;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        cin >> n;
        // vector<ll> arr(n);
        arr.resize(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        brr.resize(n);
        for (auto &i : brr)
        {
            cin >> i;
        }
        pre.resize(n + 1);
        pre[0] = 0;
        for (int i = 0; i < n; i++)
        {
            pre[i + 1] = arr[i] + pre[i];
        }
        // cout << cost(2, 2);
        for (int i = 0; i < n; i++)
        {
            solve(i);
        }
        cout << nl;
    }
}