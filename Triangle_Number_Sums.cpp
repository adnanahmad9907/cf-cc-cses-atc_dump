/**
 *    author:  adnanahmad
 *    created: 2025.07.25 18:48:32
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
    vector<ll> arr;
    int i = 1;
    while (true)
    {
        ll val = 1ll * i * (i + 1);
        val >>= 1;
        i++;
        arr.push_back(val);
        if (val > 1e12)
        {
            break;
        }
    }
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll cnt = 0;
        while (n > 0)
        {
            ll lb = upper_bound(arr.begin(), arr.end(), n) - arr.begin();
            lb--;
            n -= arr[lb];
            cnt++;
        }
        cout << cnt << nl;
    }
}