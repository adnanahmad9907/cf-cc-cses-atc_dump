// Created by Adnan Ahmad
// Created on 2025-07-17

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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        ll sum = 0;
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
            sum += arr[i];
        }
        // cout << "a";
        // ll sum = accumulate(arr.begin(), arr.end(), 0);
        // cout << sum << nl;
        if (sum % 3 != 0)
        {
            cout << 0 << nl;
            // cout << "a";
            continue;
        }

        ll target = sum / 3;
        vector<ll> brr(n, 0);
        map<ll, ll> mp;
        ll pre = 0;
        vector<bool> ba(n, 0);
        for (ll i = 0; i < n; i++)
        {
            pre += arr[i];
            if (pre == target)
            {
                brr[i]++;
                ba[i] = true;
            }
        }

        for (ll i = 1; i < n; i++)
        {
            brr[i] = brr[i] + brr[i - 1];
        }
        // for (auto i : brr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        ll suf = 0;
        ll ans = 0;
        // cout << target << nl;

        for (ll i = n - 1; i > 0; i--)
        {
            suf += arr[i];
            if (suf == target)
            {
                // cout << "a";
                if (ba[i - 1] == true)
                {
                    ans += max(brr[i - 1] - 1, 1ll * 0);
                }
                else
                    ans += brr[i - 1];
            }
        }
        cout << ans << nl;
    }
}