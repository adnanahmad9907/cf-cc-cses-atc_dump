/**
 *    author:  adnanahmad
 *    created: 2025.07.28 17:57:10
 **/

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
        ll x;
        cin >> x;
        vector<ll> arr(n);
        ll in = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            if (arr[i] == x)
            {
                in = i;
            }
        }
        ll l = 1;
        ll r = n + 1;
        while (r - l != 1)
        {
            ll m = l + r;
            m >>= 1;
            if (arr[m - 1] <= x)
            {
                l = m;
            }
            else
            {
                r = m;
            }
        }
        cout << 1 << nl;
        cout << l << " " << in + 1 << nl;
    }
}