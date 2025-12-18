/**
 *    author:  adnanahmad
 *    created: 2025.08.16 01:55:51
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

ll pow(ll a, ll b)
{
    if (b == 0)
    {
        return 1;
    }
    ll c = pow(a, b / 2);
    ll res = (c * c) % mod;
    if (b & 1)
    {
        return (res * a) % mod;
    }
    else
    {
        return res;
    }
    // logb 1e18
}
// a ^ (b ^ c)..
// mod-1
// mod
// (a*b)%mod (a+b)%mod
// (a/b)%mod .... a * modinv(b)
// b ^(m-2)

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
    }
}