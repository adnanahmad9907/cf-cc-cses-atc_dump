/**
 *    author:  adnanahmad
 *    created: 2025.09.07 20:51:51
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        ll var = 0;
        map<ll, ll> mp;
        // first operation we havve to do by oour
        for (auto i : arr)
        {
            if (i == var)
            {
                var++;
            }
            mp[i]++;
        }
        for (auto &i : arr)
        {
            if (i > var)
            {
                i = var;
            }
            else
            {
                if (mp[i] > 1)
                {
                    i = var;
                }
                else
                {
                    i = i;
                }
            }
        }
        k--;
        sort(arr.begin(), arr.end());
        // for (auto i : arr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        ll ans = accumulate(arr.begin(), arr.end(), 0ll);
        if (k == 0)
        {
            cout << ans << nl;
            continue;
        }
        k--;
        // next iteration
        mp.clear();
        var = 0;
        for (auto i : arr)
        {
            if (i == var)
            {
                var++;
            }
            mp[i]++;
        }

        for (auto &i : arr)
        {
            if (i > var)
            {
                i = var;
            }
            else
            {
                if (mp[i] > 1)
                {
                    i = var;
                }
                else
                {
                    i = i;
                }
            }
        }
        ans = accumulate(arr.begin(), arr.end(), 0ll);
        if (k == 0)
        {
            cout << ans << nl;
            continue;
        }
        // now from this iteration chize constant ho jaegi
        mp.clear();
        var = 0;
        for (auto i : arr)
        {
            if (i == var)
            {
                var++;
            }
            mp[i]++;
        }

        for (auto &i : arr)
        {
            if (i > var)
            {
                i = var;
            }
            else
            {
                if (mp[i] > 1)
                {
                    i = var;
                }
                else
                {
                    i = i;
                }
            }
        }
        ans = accumulate(arr.begin(), arr.end(), 0ll);
        ll ans1 = ans;
        mp.clear();
        var = 0;
        for (auto i : arr)
        {
            if (i == var)
            {
                var++;
            }
            mp[i]++;
        }

        for (auto &i : arr)
        {
            if (i > var)
            {
                i = var;
            }
            else
            {
                if (mp[i] > 1)
                {
                    i = var;
                }
                else
                {
                    i = i;
                }
            }
        }
        ans = accumulate(arr.begin(), arr.end(), 0ll);
        ll ans2 = ans;
        if (k % 2 == 1)
        {
            cout << ans1 << nl;
        }
        else
        {
            cout << ans2 << nl;
        }
    }
}