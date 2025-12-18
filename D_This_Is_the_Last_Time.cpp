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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n, k;
        cin >> n >> k;
        vector<pair<ll, pair<ll, ll>>> arr(n);
        for (auto &i : arr)
        {
            cin >> i.second.first >> i.second.second >> i.first;
        }

        ll ans = k;
        sort(arr.begin(), arr.end());

        for (int i = 0; i < n; i++)
        {
            ll l = arr[i].second.first;
            ll r = arr[i].second.second;
            ll x = arr[i].first;

            if (l <= ans && ans <= r)
            {
                ans = max(ans, x);
            }
        }

        cout << ans << nl;
    }
}
