/**
 *    author:  adnanahmad
 *    created: 2025.08.21 20:28:18
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 2e18;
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
        vector<ll> arr;
        for (int i = 1; i <= 18; i++)
        {
            ll a = pow(10, i);
            a += 1;
            if (n % a == 0)
            {
                arr.push_back(n / a);
            }
        }
        sort(arr.begin(), arr.end());
        cout << arr.size() << nl;
        for (auto i : arr)
        {
            cout << i << " ";
        }
        if (arr.size() >= 1)
            cout << nl;
    }
}