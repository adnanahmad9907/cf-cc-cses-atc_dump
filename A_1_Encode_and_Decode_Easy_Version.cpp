/**
 *    author:  adnanahmad
 *    created: 2025.11.04 19:40:21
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
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        string s;
        cin >> s;
        if (s == "first")
        {
            ll n;
            cin >> n;
            vector<ll> arr(n);
            for (auto &i : arr)
            {
                cin >> i;
            }
            string ans(n, '?');
            for (int i = 0; i < n; i++)
            {
                ans[i] = 'a' + arr[i] - 1;
            }
            cout << ans << nl;
        }
        else
        {
            string s;
            cin >> s;
            int n = s.size();
            vector<ll> arr(n);
            for (int i = 0; i < n; i++)
            {
                arr[i] = s[i] - 'a' + 1;
            }
            cout << n << nl;
            for (auto i : arr)
            {
                cout << i << " ";
            }
            cout << nl;
        }
    }
}