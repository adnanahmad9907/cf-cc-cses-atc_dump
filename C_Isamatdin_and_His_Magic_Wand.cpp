/**
 *    author:  adnanahmad
 *    created: 2025.10.28 20:13:08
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
        vector<ll> brr(2);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            brr[arr[i] % 2]++;
        }

        if (brr[0] != n && brr[1] != n)
        {
            sort(arr.begin(), arr.end());
        }
        for (auto i : arr)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}