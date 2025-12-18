/**
 *    author:  adnanahmad
 *    created: 2025.08.17 16:20:54
 **/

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
ll modinv(ll x)
{
    return pow(x, mod - 2);
}

struct F
{
    ll nu, den;

    F(ll _nu = 0, ll _den = 1)
    {
        nu = (_nu % mod + mod) % mod;
        den = (_den % mod + mod) % mod;
    }

    ll value() const
    {
        return nu * modinv(den) % mod;
    }

    F operator*(const F &other) const
    {
        return F((nu * other.nu) % mod, (den * other.den) % mod);
    }

    F operator+(const F &other) const
    {
        ll lcm_den = (den * other.den) % mod;
        ll new_nu = (nu * other.den + other.nu * den) % mod;
        return F(new_nu, lcm_den);
    }

    F operator-(const F &other) const
    {
        ll lcm_den = (den * other.den) % mod;
        ll new_nu = (nu * other.den - other.nu * den + mod * mod) % mod;
        return F(new_nu, lcm_den);
    }
    F operator/(const F &other) const
    {
        return F((nu * other.den) % mod, (den * other.nu) % mod);
    }
};
vector<pair<int, int>> dir = {
    {0, 1}, {1, 0}, {0, -1}, {-1, 0}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}, {0, 0}};

bool is_valid(vector<string> &arr, int i, int j, int k)
{
    for (int d = 0; d < 9; d++)
    {
        int in = i + dir[d].first;
        int jn = j + dir[d].second;
        if (arr[in][jn] == '.' && (k & (1 << d)))
        {
            return false;
        }
        if (arr[in][jn] == 'V' && (!(k & (1 << d))))
        {
            return false;
        }
    }
    return true;
}
ll f(vector<string> &arr, int i, int j, int k, ll d0, ll d1, ll d2)
{
    ll ans = 0;
    for (int i = 0; i < 9; i++)
    {
        if (k & (1 << i))
        {
            ll var = abs(dir[i].first) + abs(dir[i].second);
            if (var == 2)
            {
                ans = max(ans, d2);
            }
            if (var == 1)
            {
                ans = max(ans, d1);
            }
            if (var == 0)
            {
                ans = max(ans, d0);
            }
        }
    }
    return ans;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        ll d0, d1, d2;
        cin >> d0 >> d1 >> d2;
        vector<string> arr(n + 2, string(m + 2, '.'));
        for (int i = 1; i <= n; i++)
        {
            string a;
            cin >> a;
            for (int j = 1; j <= m; j++)
            {
                arr[i][j] = a[j - 1];
            }
        }
        F ans(0, 1);
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {

                ll cnt = 0;
                ll k = 512;
                ll var = 0;

                for (int k = 0; k < 512; k++)
                {
                    if (is_valid(arr, i, j, k))
                    {
                        cnt++;
                    }
                    else
                    {
                        // cout << k << nl;
                        continue;
                    }
                    var += f(arr, i, j, k, d0, d1, d2);
                }
                // cout << i << " " << j << " " << var << " " << cnt << nl;
                ans = ans + F(var, cnt);
            }
        }
        cout << ans.value() << nl;
    }
}