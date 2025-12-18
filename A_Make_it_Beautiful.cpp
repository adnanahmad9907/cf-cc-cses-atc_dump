/**
 *    author:  adnanahmad
 *    created: 2025.10.23 00:31:36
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
        set<ll> s;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            s.insert(arr[i]);
        }
        if (s.size() == 1)
        {
            cout << "NO" << nl;
            continue;
        }
        sort(arr.rbegin(), arr.rend());
        vector<ll> ans;
        ans.push_back(arr[n - 1]);
        for (int i = 0; i < n - 1; i++)
        {
            ans.push_back(arr[i]);
        }
        cout << "YES" << nl;
        for (auto i : ans)
        {
            cout << i << ' ';
        }
        cout << nl;
    }
}