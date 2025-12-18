#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);

typedef __int128 ll;

#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

inline ll min128(ll a, ll b) { return (a < b ? a : b); }

bool checker(ll n, ll k, ll m)
{
    ll count = 0;
    ll l = m, r = m;
    while (l <= n)
    {
        count += min128(n, r) - l + 1;
        l <<= 1;
        r = (r << 1) + 1;
    }
    return count <= n - k + 1;
}

istream &operator>>(istream &in, ll &x)
{
    string s;
    in >> s;
    x = 0;
    bool neg = false;
    int i = 0;
    if (s[0] == '-')
    {
        neg = true;
        i = 1;
    }
    for (; i < s.size(); i++)
        x = x * 10 + (s[i] - '0');
    if (neg)
        x = -x;
    return in;
}

ostream &operator<<(ostream &out, const ll &x)
{
    if (x == 0)
        return out << 0;
    ll tmp = x;
    if (tmp < 0)
    {
        out << '-';
        tmp = -tmp;
    }
    string s;
    while (tmp > 0)
    {
        s.push_back('0' + tmp % 10);
        tmp /= 10;
    }
    reverse(s.begin(), s.end());
    out << s;
    return out;
}

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n, k;
        cin >> n >> k;

        if (k == 1)
        {
            cout << 1 << nl;
            continue;
        }

        ll val = ((__int128)1 << min128(127LL, k)) - 1;
        ll ind = min128(n, val);

        ll l = 2, r = ind, in = r;
        while (l <= r)
        {
            ll m = (l + r) >> 1;
            if (checker(n, k, m))
            {
                in = min128(in, m);
                r = m - 1;
            }
            else
            {
                l = m + 1;
            }
        }

        cout << ind - in + 1 << nl;
    }
}
