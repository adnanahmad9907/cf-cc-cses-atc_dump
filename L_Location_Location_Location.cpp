/**
 *    author:  adnanahmad
 *    created: 2025.10.04 14:30:22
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
        ll n;
        cin >> n;
        vector<ll> arr(n), brr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            cin >> brr[i];
        }
        sort(arr.begin(), arr.end());
        sort(brr.begin(), brr.end());
        cout << arr[(n - 1) / 2] << " " << brr[(n - 1) / 2] << nl;
    }
}