/**
 *    author:  adnanahmad
 *    created: 2025.07.27 20:56:21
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
        ll c;
        cin >> c;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end(), greater<ll>());
        ll var = 1;
        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (1ll * arr[i] * var > c)
            {
            }
        }
    }
}