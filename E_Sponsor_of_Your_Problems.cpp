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
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll l, r;
        cin >> l >> r;
        // ll c = l;
        // int ans = 0;
        string a = to_string(l);
        string b = to_string(r);
        int a1 = b.size() - a.size();
        string c = a;
        ll d;
        ll ans = 0;
        // cout << a << " " << b;
        // cout << c << nl;
        int n = b.size();
        bool ba = true;
        bool looper = 0;
        for (int i = 0; i < b.size(); i++)
        {
            if (looper)
            {
                if (a[i] == '9' && b[i] == '0')
                {
                    ans++;
                    continue;
                }
                else
                {
                    break;
                }
            }
            if (a[i] == b[i] && ba)
            {
                ans += 2;
                continue;
            }
            if (ba)
            {
                if (abs(a[i] - b[i]) >= 2)
                {
                    break;
                }
                else
                {
                    ba = false;
                    ans++;
                    looper = true;
                }
            }
        }
        cout << ans << nl;
    }
}