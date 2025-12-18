/**
 *    author:  adnanahmad
 *    created: 2025.11.25 04:58:57
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        ll m;
        cin >> m;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<ll> brr(m);
        for (auto &i : brr)
        {
            cin >> i;
        }
        vector<vector<ll>> dp(n + 1, vector<ll>(m + 1, 0));
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                ll val = max(dp[i][j - 1], dp[i - 1][j]);
                if (arr[i - 1] == brr[j - 1])
                {
                    val = max(val, 1 + dp[i - 1][j - 1]);
                }
                dp[i][j] = val;
            }
        }
        cout << dp[n][m] << nl;
        vector<ll> ans;
        ll i = n;
        ll j = m;
        while (i > 0 && j > 0 && ans.size() < dp[n][m])
        {
            if (arr[i - 1] == brr[j - 1])
            {
                ans.push_back(arr[i - 1]);
                i--;
                j--;
            }
            else if (dp[i][j - 1] == dp[i][j])
            {
                j--;
            }
            else
            {
                i--;
            }
        }
        reverse(ans.begin(), ans.end());
        for (auto &i : ans)
        {
            cout << i << " ";
        }
    }
}