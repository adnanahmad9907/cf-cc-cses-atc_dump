/**
 *    author:  adnanahmad
 *    created: 2025.09.07 20:11:44
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e15 + 7;
ll pow(ll a, ll b, ll mod = mod)
{
    a %= mod;
    ll res = 1;
    while (b > 0)
    {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll k;
        cin >> k;
        ll x;
        cin >> x;
        // cout << 1ll * pow(2, 20) * 40 << nl;
        cout << fixed << setprecision(0) << pow(2, k) * x << nl;
    }
}