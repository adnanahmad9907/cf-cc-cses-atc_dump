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

const ll max_n = 1e5 + 1;
ll fac[max_n];
void pre()
{
    fac[0] = 1;
    for (int i = 1; i < max_n; i++)
    {
        fac[i] = (fac[i - 1] * i) % mod;
    }
}
ll modinv(ll a)
{
    return pow(a, mod - 2, mod);
}

ll ncr(ll n, ll r)
{
    if (r < 0 || r > n)
    {
        return 0;
    }
    ll num = fac[n];
    ll denom = (fac[r] * fac[n - r]) % mod;
    return (num * modinv(denom)) % mod;
}

signed main()
{
    IO;
    pre();
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll a, b, k;
        cin >> a >> b >> k;
        ll n = (1ll * (a - 1) * k + 1ll * 1);
        cout << (1ll * (a - 1) * k + 1ll * 1) % mod << " ";

        // cout << nl;
        // now we got the n correct hwo can we find b bruh
        // we will take atleast b*(k-1)+1 element atleast we need to takr consideration of row as well this will work best for 1 rows
        // bruh bc m kaise find kare laude lag gae .................
        // ll m = pow(k, a, mod);
        // cout << m << nl
        // ll ans = +1;
        // cout << ans << nl;

        // no of ways of choosing a among n rows will be used that will be n!/(n-a)! a!  == n*n....(n-a+1)/a!
        // total combination will be this gandu mumber* k ab  isse (b-1)*ye dusra+1;
        ll a_i = pow(fac[a], mod - 2, mod);

        ll var = 1;
        for (int i = 0; i < a; i++)
        {
            var = (1ll * var * ((n - i) % mod)) % mod;
        }

        var = (1ll * (1ll * var * a_i) % mod * k) % mod;
        // cout << var << nl;
        ll m = ((var * (b - 1)) % mod + 1) % mod;
        if (m < 0)
        {
            m = (m + mod) % mod;
        }
        cout << m << nl;
    }
}