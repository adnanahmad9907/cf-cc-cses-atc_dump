/**
 *    author:  adnanahmad
 *    created: 2025.11.13 01:38:51
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const ll mod = 1e9 + 7;

int main()
{
    IO;
    ll n;
    cin >> n;
    vector<vector<ll>> arr(n, vector<ll>(n));
    for (auto &row : arr)
        for (auto &x : row)
            cin >> x;

    ll cnt = 1 << n;
    vector<ll> dp(cnt, 0);
    dp[0] = 1;

    for (ll mask = 0; mask < cnt; mask++)
    {
        ll i = __builtin_popcountll(mask);
        if (i >= n)
            continue;
        for (ll j = 0; j < n; j++)
        {
            if (((mask >> j) & 1) == 0 && arr[i][j])
            {
                dp[mask | (1 << j)] += dp[mask];
                if (dp[mask | (1 << j)] >= mod)
                    dp[mask | (1 << j)] -= mod;
            }
        }
    }

    cout << dp[cnt - 1] << nl;
}
