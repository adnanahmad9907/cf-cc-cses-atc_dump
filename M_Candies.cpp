/**
 *    author:  adnanahmad
 *    optimized recursive (prefix-sum DP)
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const ll mod = 1e9 + 7;

// dp[x][i] = number of ways for remaining sum x using i..end
// pref[i][x] = prefix sum of dp[*][i]
vector<vector<ll>> dp, pref;
vector<ll> arr;
ll n, k;

ll solve(ll x, ll i)
{
    if (x < 0)
        return 0;
    if (i == n)
        return (x == 0);

    if (dp[x][i] != -1)
        return dp[x][i];

    // compute prefix for next layer if not done
    if (pref[i + 1][0] == -1)
    {
        pref[i + 1][0] = solve(0, i + 1);
        for (int s = 1; s <= k; s++)
            pref[i + 1][s] = (pref[i + 1][s - 1] + solve(s, i + 1)) % mod;
    }

    ll res = pref[i + 1][x];
    if (x - arr[i] - 1 >= 0)
        res = (res - pref[i + 1][x - arr[i] - 1] + mod) % mod;
    return dp[x][i] = res;
}

signed main()
{
    IO;
    cin >> n >> k;
    arr.resize(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    dp.assign(k + 1, vector<ll>(n + 1, -1));
    pref.assign(n + 1, vector<ll>(k + 1, -1));

    cout << solve(k, 0) << nl;
}
