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
        vector<ll> arr(n), brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        for (int i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        bool ans = true;
        ll last = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] > last)
            {
                ans = false;
                break;
            }
            last = arr[i];
        }
        last = INT_MAX;
        for (int i = n - 1; i >= 0; i--)
        {
            if (brr[i] > last)
            {
                ans = false;
                break;
            }
            last = brr[i];
        }
        vector<ll> crr(n, 0);
        for (int i = 0; i < n; i++)
        {
            crr[i] = (1ll * arr[i] * brr[i]) / __gcd(arr[i], brr[i]);
        }
        ll gcd = 0;
        for (int i = 0; i < n; i++)
        {
            gcd = __gcd(crr[i], gcd);
            if (gcd != arr[i])
            {
                ans = false;
                break;
            }
        }
        gcd = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            gcd = __gcd(crr[i], gcd);
            if (gcd != brr[i])
            {
                ans = false;
                break;
            }
        }
        // for (auto i : crr)
        // {
        //     cout << i << " ";
        // }
        // cout << nl;
        if (ans)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }
}