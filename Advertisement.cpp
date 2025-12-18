/**
 *    author:  adnanahmad
 *    created: 2025.11.25 05:24:26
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
ll largestRectangleArea(vector<ll> &arr)
{
    stack<pair<ll, ll>> s;
    ll n = arr.size();
    vector<ll> brr(n, 0), crr(n, 0);
    // we need to find the index of next smallest and prev smallest
    for (ll i = n - 1; i >= 0; i--)
    {
        while (!s.empty() && arr[i] <= s.top().first)
        {
            s.pop();
        }
        if (s.empty())
        {
            brr[i] = n;
        }
        else
        {
            brr[i] = s.top().second;
        }
        s.push({arr[i], i});
    }
    while (!s.empty())
    {
        s.pop();
    }

    for (ll i = 0; i < n; i++)
    {
        while (!s.empty() && arr[i] <= s.top().first)
        {
            s.pop();
        }
        if (s.empty())
        {
            crr[i] = -1;
        }
        else
        {
            crr[i] = s.top().second;
        }
        s.push({arr[i], i});
    }
    // for(auto i :crr){
    //     cout <<i<<" ";
    // }

    // cout <<endl;
    ll ans = -1;
    for (ll i = 0; i < n; i++)
    {
        ll l = brr[i] - i;
        ll r = i - crr[i];
        ans = max(ans, (l + r - 1) * arr[i]);
    }
    return ans;
}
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
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        cout << largestRectangleArea(arr) << nl;
    }
}