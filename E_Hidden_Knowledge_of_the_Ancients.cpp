/**
 *    author:  adnanahmad
 *    created: 2025.09.25 20:30:12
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

ll f(vector<ll> &arr, ll k, ll size)
{
    if (k == 0)
    {
        return 0;
    }
    if (size == 0)
    {
        return 0;
    }

    ll n = arr.size();
    map<ll, ll> mp;
    // no gend masti
    ll l = 0, cnt = 0, ans = 0;
    for (ll r = 0; r < n; r++)
    {
        mp[arr[r]]++;
        if (mp[arr[r]] == 1)
        {
            cnt++;
        }

        while (cnt > k || (r - l + 1) > size)
        {
            mp[arr[l]]--;

            if (mp[arr[l]] == 0)
            {
                cnt--;
            }
            l++;
        }
        ans += (r - l + 1);
    }
    mp.clear();
    l = 0;
    cnt = 0;
    ll ans2 = 0;
    // ll n = arr.size();
    // no gend masti
    k--;
    for (ll r = 0; r < n; r++)
    {
        mp[arr[r]]++;
        if (mp[arr[r]] == 1)
        {
            cnt++;
        }

        while (cnt > k || (r - l + 1) > size)
        {
            mp[arr[l]]--;
            if (mp[arr[l]] == 0)
            {
                cnt--;
            }
            l++;
        }
        ans2 += (r - l + 1);
    }

    return 1ll * (ans - ans2);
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
        ll k, l, r;
        cin >> k >> l >> r;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // huh simple max number of subarray 2 pointer huh
        vector<ll> brr;
        // huh easy i guess find for l and then do substraction by l again
        // huh
        ll high = f(arr, k, r);
        ll low = f(arr, k, l - 1);
        // bc
        cout << high - low << nl;
    }
}