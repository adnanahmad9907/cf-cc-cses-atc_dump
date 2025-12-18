// Created by Adnan Ahmad
// Created on 2025-07-18
#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const ll mod = 1e9 + 7;

ll f(ll i, ll p1, ll p2, ll n, vector<ll> &a, vector<vector<vector<ll>>> &dp)
{
    if (i == n)
        return p1 != 2 ? 1 : 0;
    if (dp[i][p1][p2] != -1)
        return dp[i][p1][p2];
    ll ans = f(i + 1, p1, p2, n, a, dp);
    ll parity = a[i] % 2;
    if (p2 == 2)
    {
        ans = (ans + f(i + 1, parity, p1, n, a, dp)) % mod;
    }
    else if (parity != p1 || parity != p2)
    {
        ans = (ans + f(i + 1, parity, p1, n, a, dp)) % mod;
    }
    return dp[i][p1][p2] = ans;
}
signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> a(n);
        for (ll i = 0; i < n; i++)
            cin >> a[i];
        vector<vector<vector<ll>>> dp(n + 1, vector<vector<ll>>(3, vector<ll>(3, -1)));
        cout << f(0, 2, 2, n, a, dp) << nl;
    }
}
