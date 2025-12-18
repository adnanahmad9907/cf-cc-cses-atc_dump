#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 998244353;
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
        ll n;
        cin >> n;
        vector<ll> arr(n);
        vector<ll> brr(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        for (ll i = 0; i < n; i++)
        {
            cin >> brr[i];
        }
        ll ma1 = -1, ma2 = -1, in1 = -1, in2 = -1;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] > ma1)
            {
                ma1 = arr[i];
                in1 = i;
            }
            if (brr[i] > ma2)
            {
                ma2 = brr[i];
                in2 = i;
            }
            ll ans = 0;
            // ll ans = max((pow(2, arr[in1], mod) + pow(2, brr[i - in1], mod)) % mod, (pow(2, brr[in2], mod) + pow(2, arr[i - in2], mod)) % mod);
            if (ma1 > ma2)
            {
                ans = (pow(2, arr[in1], mod) + pow(2, brr[i - in1], mod)) % mod;
            }
            else if (ma2 > ma1)
            {
                ans = (pow(2, brr[in2], mod) + pow(2, arr[i - in2], mod)) % mod;
            }
            else
            {
                if (brr[i - in1] > arr[i - in2])
                {
                    ans = ans = (pow(2, arr[in1], mod) + pow(2, brr[i - in1], mod)) % mod;
                }
                else
                {
                    ans = (pow(2, brr[in2], mod) + pow(2, arr[i - in2], mod)) % mod;
                }
            }
            cout << ans << " ";
        }
        cout << nl;
    }
}