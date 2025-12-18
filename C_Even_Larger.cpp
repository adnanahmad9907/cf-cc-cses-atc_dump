/**
 *    author:  adnanahmad
 *    created: 2025.08.26 20:34:00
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
        vector<ll> arr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> even;
        vector<ll> odd;
        for (ll i = 0; i < n; i++)
        {
            if (i & 1)
            {
                even.push_back(arr[i]);
            }
            else
            {
                odd.push_back(arr[i]);
            }
        }
        ll ans = 0;
        for (ll i = 0; i < n; i++)
        {
            if (!(i & 1))
            {
                // we are at odd index;
                ll mi = 1e15;
                if (i - 1 > 0)
                {
                    mi = min(arr[i - 1], mi);
                }
                if (i + 1 < n)
                {
                    mi = min(arr[i + 1], mi);
                }
                ll var = max(0ll, arr[i] - mi);
                arr[i] -= var;
                ans += var;
            }
        }
        // for (auto i : arr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        vector<ll> brr(n, 0);
        for (ll i = 0; i < n; i++)
        {
            if (i & 1)
            {
                // we are at odd index;
                ll mi = 0;
                if (i - 1 >= 0)
                {
                    mi += arr[i - 1];
                }
                if (i + 1 < n)
                {
                    mi += arr[i + 1];
                }
                ll var = max(0ll, mi - arr[i]);

                brr[i] = var;
            }
        }
        // dp shits

        // now lets say
        // we have value at even index and use hame odd pe distrubute karna hai such that odd ka sum even ke barabar ho
        // [0,2,0,1,0]
        // [1,0,1,0,0]
        // can we do greedy
        if (n <= 2)
        {
            ans += accumulate(brr.begin(), brr.end(), 0);

            cout << ans << nl;
            continue;
        }
        // for (auto i : brr)
        // {
        //     cout << i << " ";
        //     // cout << nl;
        // }
        // cout << ans;
        // cout << nl;
        vector<ll> crr(n, 0);
        for (ll i = 1; i < n; i += 2)
        {
            if (i + 1 < n)
            {
                crr[i + 1] = max(brr[i] - crr[i - 1], 0ll);
            }
            if (i == n - 1)
            {
                crr[i - 1] = max(brr[i], crr[i - 1]);
            }
        }
        for (auto i : crr)
        {
            ans += i;
        }
        // ans += accumulate(crr.begin(), crr.end(), 0);
        cout << ans << nl;
    }
}