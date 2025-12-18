// Created by Adnan Ahmad
// Created on 2025-07-19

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
        vector<ll> arr(n), brr(n), crr(n), drr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i] >> brr[i] >> crr[i] >> drr[i];
        }
        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (crr[i] < arr[i])
            {
                // cout << "aaa" << ans << nl;

                ans += arr[i] - crr[i];
                // cout << ans << nl;
            }
            if (brr[i] > drr[i])
            {
                // cout << "a";
                ans = ans + min(arr[i], crr[i]);
                // cout << ans << nl;
                ans = ans + brr[i] - drr[i];
                // cout << brr[i] - drr[i] << nl;
            }
        }
        cout << ans << nl;
    }
}