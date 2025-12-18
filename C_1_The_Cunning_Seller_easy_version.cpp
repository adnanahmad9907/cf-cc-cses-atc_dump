/**
 *    author:  adnanahmad
 *    created: 2025.08.21 20:38:31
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
void f(vector<ll> &arr, vector<ll> &brr, map<ll, ll> &mp, map<ll, ll> &mp2, int i, int cnt, ll sum, int cost)
{
    int n = arr.size();
    if (mp2.find(sum) != mp2.end())
    {
        if (mp2[sum] > cnt)
        {
            mp[sum] = cost;
            mp2[sum] = cnt;
        }
    }
    else
    {
        mp[sum] = cost;
        mp2[sum] = cnt;
    }
    if (i == n)
    {
        return;
    }
    f(arr, brr, mp, mp2, i + 1, cnt, sum, cost);
    f(arr, brr, mp, mp2, i + 1, cnt + 1, sum + arr[i], cost + brr[i]);
    return;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    vector<ll> arr;
    vector<ll> brr;
    arr.push_back(1);
    brr.push_back(3);
    map<ll, ll> mp2, mp;
    for (int i = 1; i < 21; i++)
    {
        arr.push_back((ll)pow(3, i));
        brr.push_back((ll)pow(3, i - 1) * (9 + i));
    }
    // f(arr, brr, mp, mp2, 0, 0, 0, 0);
    for (int z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll cnt = 0;
        ll cost = 0;

        while (n > 0)
        {
            cout << "a" << nl;
            ;
            auto it = uper_bound(arr.begin(), arr.end(), n);
            it--;
            int idx = it - arr.begin();
            // cout << idx << nl;
            ll val = arr[idx];
            ll var = n / val;

            cnt += var;
            cost += var * brr[idx];
            n -= var * val;
        }
        cout << cost << nl;
    }
}