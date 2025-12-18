/**
 *    author:  adnanahmad
 *    created: 2025.07.22 20:59:34
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
vector<ll> primes = {2, 3, 5, 7};
const ll m = 4;
ll lcm11(ll a, ll b)
{
    return (a * b) / __gcd(a, b);
}
ll f(ll n)
{
    if (n == 0)
        return 0;

    ll ans = 0;
    for (ll bit = 1; bit < (1 << m); ++bit)
    {
        ll lcm = 1;
        ll cnt = 0;

        for (ll i = 0; i < m; ++i)
        {
            if (bit & (1 << i))
            {
                cnt++;
                lcm = lcm11(lcm, primes[i]);
            }
        }

        ll var = n / lcm;
        if (cnt % 2 == 1)
            ans += var;
        else
            ans -= var;
    }

    return n - ans;
}

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll l, r;
        cin >> l >> r;
        ll ans = f(r) - f(l - 1);
        cout << ans << nl;
    }
}
