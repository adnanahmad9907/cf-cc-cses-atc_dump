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
        ll n;
        cin >> n;
        ll k;
        cin >> k;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        ll cnt = 0;
        vector<ll> brr;
        for (auto i : arr)
        {
            if (i == 1)
            {
                brr.push_back(cnt);
                cnt = 0;
            }
            else
            {
                cnt++;
            }
        }
        brr.push_back(cnt);
        ll ans = 0;
        for (auto i : brr)
        {
            ans += (i + 1) / (k + 1);
        }
        cout << ans << nl;
    }
}