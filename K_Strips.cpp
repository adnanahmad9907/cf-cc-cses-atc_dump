/**
 *    author:  adnanahmad
 *    created: 2025.09.28 16:22:22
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
vector<ll> checker(pair<pair<int, int>, vector<ll>> &a, int k)
{
    ll gap = 0;
    ll covered_till = 0;
    ll cur = a.first.first;
    ll cnt = 0;
    vector<ll> ans;
    for (auto i : a.second)
    {
        if (i <= covered_till)
        {
            continue;
        }
        ans.push_back(i);
        gap += i - cur;
        covered_till = i + k - 1;
        cur = i + k;
        cnt++;
    }
    ll extra = covered_till - a.first.second;
    if (extra > gap)
    {
        return {};
    }
    if (extra <= 0)
    {
        return ans;
    }
    int n = ans.size();
    ll last = a.first.second;
    for (int i = n - 1; i >= 0; i--)
    {
        int in2 = last - k + 1;
        if (ans[i] > in2)
        {
            ans[i] = in2;
            last = in2 - 1;
        }
        else
        {
            break;
        }
    }
    return ans;
}
vector<ll> f(pair<pair<int, int>, vector<ll>> a, int k)
{
    int size = a.first.second - a.first.first + 1;
    if (size < k)
    {
        return {};
    }
    ll l = 1;
    ll r = a.second.size();
    ll ans = INT_MAX;
    vector<ll> brr;

    brr = checker(a, k);
    if (brr.size() != 0)
    {
        ans = brr.size();
    }
    if (ans == INT_MAX)
    {
        return {};
    }
    else
    {
        return brr;
    }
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
        ll m, k, w;
        cin >> m >> k >> w;
        vector<ll> arr(n);
        vector<ll> brr(m);
        for (auto &i : arr)
        {
            cin >> i;
        }
        for (auto &i : brr)
        {
            cin >> i;
        }
        brr.push_back(w + 1);
        sort(arr.begin(), arr.end());
        sort(brr.begin(), brr.end());
        vector<pair<pair<int, int>, vector<ll>>> crr;
        int last = 1;
        int in = 0;
        for (auto i : brr)
        {
            ll var = i;
            pair<pair<int, int>, vector<ll>> a;
            a.first.first = last;
            a.first.second = i - 1;
            while (in < n && arr[in] < i)
            {
                a.second.push_back(arr[in]);
                in++;
            }
            if (a.second.size() > 0)
            {
                crr.push_back(a);
            }
            last = i + 1;
        }
        bool final = true;
        vector<ll> ans;
        // for (auto a : crr)
        // {
        //     cout << a.first.first << " " << a.first.second << nl;
        //     for (auto i : a.second)
        //     {
        //         cout << i << " ";
        //     }
        //     cout << nl;
        // }

        for (auto a : crr)
        {
            vector<ll> val = f(a, k);
            if (val.size() == 0)
            {
                final = false;
            }
            for (auto i : val)
            {
                ans.push_back(i);
            }
        }
        if (final)
        {
            cout << ans.size() << nl;
            for (auto i : ans)
            {
                cout << i << " ";
            }
            cout << nl;
        }
        else
        {
            cout << -1 << nl;
        }
    }
}