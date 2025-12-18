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
    vector<ll> arr(25, 0);
    // cout << 1ll * pow(2, 25, mod) << nl;
    for (int i = 0; i < 25; i++)
    {
        arr[i] = 1 << i;
    }
    // for (auto i : arr)
    // {
    //     cout << i << " ";
    // }
    // cout << nl;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll k;
        cin >> k;

        ll var = 1;
        int in = 0;
        ll aa = k;
        cout << 25 << nl;
        while (k > var)
        {
            k -= var;
            var = var * 2;
            cout << arr[in] << " ";
            in++;
        }
        cout << k - 1 << " ";
        cout << aa + 1 << " ";

        cout << aa + 1 << " ";
        cout << aa + 2 << " ";

        cout << aa + 2 << " ";
        in += 2;
        for (; in < 22; in++)
        {
            cout << arr[in] << " ";
        }
        cout << nl;
        continue;
    }
}
z