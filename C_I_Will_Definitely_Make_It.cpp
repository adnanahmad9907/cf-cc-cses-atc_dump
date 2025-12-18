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
        ll val;
        k--;
        set<ll> s;

        // vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            // cin >> arr[i];
            ll a;
            cin >> a;
            s.insert(a);
            if (i == k)
            {
                val = a;
            }
        }
        vector<ll> arr;
        for (int i : s)
        {
            // cout << "a";/
            if (i >= val)
            {
                // c
                arr.push_back(i);
            }
        }
        ll water = 0;
        n = arr.size();
        bool ans = true;
        for (int i = 1; i < n; i++)
        {
            ll dis = arr[i] - arr[i - 1];
            // cout << dis << nl;
            if (dis > arr[i - 1] - water)
            {
                ans = false;
            }
            water += dis;
        }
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