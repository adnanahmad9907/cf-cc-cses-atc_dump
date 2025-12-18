/**
 *    author:  adnanahmad
 *    created: 2025.10.26 14:54:31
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
        vector<ll> ans(n, 0);
        ll cnt = 2;
        ans[0] = 1;
        for (int i = 1; i < n; i++)
        {
            ll diff = arr[i] - arr[i - 1];
            // how many unique we have
            diff--;
            if (diff == i)
            {
                ans[i] = cnt;
                cnt++;
                continue;
            }
            // cout << i << " " << diff << nl;
            ans[i] = ans[i - diff - 1];
        }
        for (auto i : ans)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}