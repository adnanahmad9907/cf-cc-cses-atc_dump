/**
 *    author:  adnanahmad
 *    created: 2025.10.24 14:45:49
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
        ll ans = *max_element(arr.begin(), arr.end()) - *min_element(arr.begin(), arr.end());
        if (n == 1)
        {
            cout << 0 << nl;
            continue;
        }
        if (n == 2)
        {
            if (arr[0] > arr[1])
            {
                ll base = arr[1];
                ll extra = arr[0] - arr[1];
                if (extra & 1)
                {
                    cout << 1 << nl;
                }
                else
                {
                    cout << 0 << nl;
                }
            }
            else
            {
                cout << ans << nl;
            }
            continue;
        }
        // what we can think of is of pusing of our min to upper value
        ll mi = *min_element(arr.begin(), arr.end());
        ll ma = *max_element(arr.begin(), arr.end());
        // now hame apne min ko
        ll l = mi;
        ll r = ma;
        ans = mi;

        // cout << ans << nl;
        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            // cout << m << nl;
            // checker
            // if it is even possible to do so or not
            ll extra = 0;
            bool ba = 1;
            vector<ll> brr = arr;
            vector<ll> taken(n, 0);
            for (int i = 0; i < n; i++)
            {
                if (brr[i] >= m)
                {
                    extra += brr[i] - m;
                    // brr[i] = m;
                    taken[i] = brr[i] - m;
                }
                else
                {
                    ll val = min(extra, m - brr[i]);
                    brr[i] += val;
                    extra -= val;
                    if (brr[i] < m)
                    {
                        ba = false;
                        break;
                    }
                }
            }
            if (ba)
            {

                l = m + 1;
                // cout << "aa" << m << nl;
                // if (m == 2)
                // {
                //     debug(brr);
                // }
                ans = max(ans, m);
            }
            else
            {
                r = m - 1;
            }
        }
        // cout << ans << nl;
        l = mi;
        r = ma;
        ll ans2 = ma;

        // cout << ans << nl;
        while (l <= r)
        {
            ll m = l + r;
            m >>= 1;
            ll extra = 0;
            bool ba = 1;
            vector<ll> brr = arr;
            for (auto i : brr)
            {
                if (i >= m)
                {
                    extra += i - m;
                }
                else
                {
                    ll val = min(m - i, extra);
                    extra -= val;
                }
            }
            if (extra > 0)
            {
                ba = false;
            }

            if (!ba)
            {
                l = m + 1;
            }
            else
            {
                // cout << m << nl;
                ans2 = min(ans2, m);
                r = m - 1;
            }
        }

        // cout << ans2 << nl;
        cout << ans2 - ans << nl;
    }
}