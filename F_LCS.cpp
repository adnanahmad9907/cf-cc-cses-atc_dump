/**
 *    author:  adnanahmad
 *    created: 2025.11.11 20:04:57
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
        string s, t;
        cin >> s >> t;
        ll n = s.size();
        ll m = t.size();
        vector<vector<ll>> dp(n + 1, vector<ll>(m + 1, 0));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (s[i] == t[j])
                {
                    dp[i + 1][j + 1] = max(1 + dp[i][j], dp[i + 1][j + 1]);
                }
                else
                {
                    dp[i + 1][j + 1] = max(dp[i][j + 1], dp[i + 1][j]);
                }
            }
        }
        // cout << dp[n][m];
        string ans = "";
        int l = n, r = m;
        while (l >= 1 && r >= 1)
        {
            if (s[l - 1] == t[r - 1])
            {
                ans.push_back(s[l - 1]);
                l--;
                r--;
            }
            else if (dp[l][r] == dp[l - 1][r])
            {
                l--;
            }
            else
            {
                r--;
            }
        }
        reverse(ans.begin(), ans.end());
        cout << ans << nl;
    }
}