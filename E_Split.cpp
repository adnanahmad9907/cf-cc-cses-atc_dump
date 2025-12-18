/**
 *    author:  adnanahmad
 *    created: 2025.09.13 21:25:11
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
        map<ll, ll> mp;

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            arr[i]--;
            mp[arr[i]]++;
        }
        ll ans = 0;

        bool ba = false;
        for (auto i : mp)
        {
            if (i.second % k)
            {
                ba = true;
            }
        }
        if (ba)
        {
            cout << 0 << nl;
            continue;
        }
        vector<ll> brr(n, 0);
        for (auto i : mp)
        {
            brr[i.first] = i.second / k;
        }
        vector<ll> crr(n, 0);
        ll var = 0;
        ll cnt = 0;
        for (ll i = 0; i < n; i++)
        {
            if (brr[i] > 0)
            {
                cnt++;
            }
        }
        // for (auto &i : brr)
        // {
        //     cout << i << " ";
        //     // i--;
        // }

        ll l = 0;
        for (ll r = 0; r < n; r++)
        {
            crr[arr[r]]++;
            while (crr[arr[r]] > brr[arr[r]])
            {
                crr[arr[l]]--;
                l++;
            }

            ans += (r - l + 1);
        }

        cout << ans << nl;
    }
}