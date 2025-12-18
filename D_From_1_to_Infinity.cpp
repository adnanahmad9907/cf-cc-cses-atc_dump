/**
 *    author:  adnanahmad
 *    created: 2025.08.21 21:28:35
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e18 + 7;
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
ll f(vector<ll> &arr, vector<ll> brr, int k)
{
    int i = 0;
    ll ans = 0;
    while (k >= arr[i])
    {
        k -= arr[i];
        ans += brr[i];
    }
    // in this i we we i+1 digit each
    // and in one set we have pow(10,i);
    ll val = pow(10, i);
    val = val * (i + 1);
    // itna ek number ke lie ho gaya
    ll var = k / val;
    // ans += var * brr[i - 1];
    k -= var * val;
    val = pow(10, i);
    ans += var * brr[i - 1] + var * (var + 1) / 2 * val;
    /
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    vector<ll> arr;
    vector<ll> brr;
    for (ll i = 0; i <= 16; i++)
    {
        arr.push_back(9 * pow(10, i) * (i + 1));
        brr.push_back(45 * pow(10, i));
    }
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        // ll ans = 0;
        cout << f(arr, brr, n);
    }
}