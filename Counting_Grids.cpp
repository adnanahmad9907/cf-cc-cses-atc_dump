// Created by Adnan Ahmad
// Created on 2025-07-18

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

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
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;

        ll power = pow(2, n * n, mod);
        ll inv8 = pow(8, mod - 2, mod);
        ll val = power * inv8
                             cout
                 << power << nl;
        cout << val << nl;
    }
}
