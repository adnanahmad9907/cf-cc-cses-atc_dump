/**
 *    author:  adnanahmad
 *    created: 2025.10.30 22:57:13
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
        ll x;
        cin >> x;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        // we want ki ham loyality increase hamesha bade wale numbers se karare isnt
        ll cnt = 0;
        vector<ll> ans;
        // agar sare hi bade hai x se then all set agar sare bade nahi hai to we have to see what to do

        // okay it is given that all item are <=x hmm okay we can do something about that
        ll l = 0;
        ll r = n - 1;
        ll sum = 0;
        while (l <= r)
        {
            if (sum + arr[r] >= x)
            {
                sum += arr[r];
                sum %= x;
                ans.push_back(arr[r]);
                cnt += arr[r];
                r--;
                continue;
            }
            else
            {
                sum += arr[l];
                ans.push_back(arr[l]);
                l++;
            }
        }
        // cout << cnt << nl;
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}